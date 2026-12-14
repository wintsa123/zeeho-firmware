// 功能：page cache pipe_buffer 的 confirm 回调：检查页是否 uptodate，未就绪时加锁页再判断；若页无 mapping(buflist page[1]==0) 返回 -ENODATA(0xffffffc3)；若仍未 uptodate 返回 -EIO(0xfffffffb)；否则解锁并返回 0(或状态位结果)。
// 名称：page_cache_pipe_buf_confirm
// 地址：0xc04ac83c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint page_cache_pipe_buf_confirm(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar4;
  uint uVar3;
  uint uVar5;
  uint *puVar6;
  char in_OV;
  bool bVar7;
  byte in_Q;

  puVar1 = (uint *)*param_2;
  if ((int)(puVar1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(puVar1[5] - 1);
  }
  else {
    puVar4 = puVar1;
  }
  uVar3 = *puVar4;
  if ((int)(uVar3 << 0x1c) < 0) {
    return 0;
  }
  uVar5 = puVar1[5];
  if ((int)(uVar5 << 0x1f) < 0) {
    in_OV = SBORROW4(uVar5,1);
    puVar6 = (uint *)(uVar5 - 1);
    bVar7 = (int)puVar6 < 0;
    puVar4 = puVar6;
  }
  else {
    bVar7 = false;
    puVar6 = puVar1;
    puVar4 = (uint *)(uVar5 << 0x1f);
    uVar5 = uVar5 & 2;
  }
  disableIRQinterrupts();
  uVar2 = *puVar6;
  *puVar6 = uVar2 | 1;
  if ((int)(uVar2 << 0x1f) < 0) {
    __lock_page(puVar1,(uint)(byte)(bVar7 << 4 | (puVar4 == (uint *)0x0) << 3 | (uVar5 != 0) << 2 |
                                    in_OV << 1 | in_Q) << 0x1b);
  }
  if (puVar1[1] == 0) {
    uVar3 = 0xffffffc3;
  }
  else {
    if ((int)(puVar1[5] << 0x1f) < 0) {
      puVar1 = (uint *)(puVar1[5] - 1);
    }
    if ((int)(*puVar1 << 0x1c) < 0) {
      unlock_page();
      return (uVar3 & 0xf) >> 3;
    }
    uVar3 = 0xfffffffb;
  }
  unlock_page();
  return uVar3;
}
