// 功能：尝试解除页的所有映射：根据 TTU 标志（MIGRATE/UNMAP/MUNLOCK 等）配置 rmap_walk_control，以 try_to_unmap_one 为回调遍历，page_not_mapped 为 done 条件，返回 SWAP_* 结果。
// 名称：try_to_unmap
// 地址：0xc0482744
// 组件：Linux
// 反编译器：Ghidra 12.2

int try_to_unmap(uint *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uStack_2c;
  int iStack_28;
  uint *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puStack_24 = &uStack_2c;
  uStack_20 = 0xc0481c39;
  uStack_1c = 0xc0481555;
  iStack_28 = 0;
  uStack_18 = 0xc048247d;
  uStack_14 = 0;
  if ((int)(param_2 << 0x1e) < 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar3 = param_1;
    }
    if ((int)(puVar3[1] << 0x1f) < 0) {
      uStack_14 = 0xc0481509;
    }
  }
  uStack_2c = param_2;
  if ((param_2 & 0x1000) == 0) {
    iVar1 = rmap_walk(param_1,&puStack_24);
  }
  else {
    iVar1 = rmap_walk_locked();
  }
  if (iVar1 != 3) {
    if (((int)(*param_1 << 0x11) < 0) || ((int)(param_1[5] << 0x1f) < 0)) {
      iVar2 = __page_mapcount(param_1);
    }
    else {
      iVar2 = param_1[3] + 1;
    }
    if ((iVar2 == 0) && (iVar1 = 0, iStack_28 != 0)) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        param_1 = (uint *)(param_1[5] - 1);
      }
      if ((*param_1 & 0x10) == 0) {
        iVar1 = 4;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}
