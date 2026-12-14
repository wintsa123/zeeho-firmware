// 功能：mmap 页写时复制准备：锁页并确认页属于文件的 i_size 范围内，按 EOF 截取写入长度，经 __block_write_begin_int 与 __block_commit_write 建立/提交缓冲区，置脏并等待稳定页
// 名称：block_page_mkwrite
// 地址：0xc04b192c
// 组件：Linux
// 反编译器：Ghidra 12.2

int block_page_mkwrite(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  char in_OV;
  bool bVar8;
  byte in_Q;

  puVar5 = *(uint **)(param_2 + 0x14);
  uVar3 = puVar5[5];
  iVar6 = *(int *)(*(int *)(param_1 + 0x50) + 0x10);
  iVar1 = uVar3 << 0x1f;
  if (iVar1 < 0) {
    puVar4 = (uint *)(uVar3 - 1);
  }
  else {
    puVar4 = puVar5;
  }
  disableIRQinterrupts();
  uVar2 = *puVar4;
  *puVar4 = uVar2 | 1;
  if ((int)(uVar2 << 0x1f) < 0) {
    __lock_page(puVar5,(uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar3 & 2) != 0) << 2 |
                                    in_OV << 1 | in_Q) << 0x1b);
  }
  if (puVar5[1] == *(uint *)(iVar6 + 0x20)) {
    uVar3 = puVar5[2];
    uVar7 = *(uint *)(iVar6 + 0x30);
    iVar1 = *(int *)(iVar6 + 0x34);
    uVar2 = uVar3 >> 0x14;
    bVar8 = uVar7 < uVar3 << 0xc;
    if ((int)((iVar1 - uVar2) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar1,uVar2) != SBORROW4(iVar1 - uVar2,(uint)bVar8))) {
      if (iVar1 < (int)(uint)(uVar7 < (uVar3 + 1) * 0x1000)) {
        uVar7 = uVar7 & 0xfff;
      }
      else {
        uVar7 = 0x1000;
      }
      iVar1 = __block_write_begin_int(puVar5,0,0,0,uVar7,param_3,0);
      if (iVar1 == 0) {
        __block_commit_write_constprop_0(puVar5,0,uVar7);
LAB_c04b19b8:
        set_page_dirty(puVar5);
        wait_for_stable_page(puVar5);
        return 0;
      }
      if (-1 < iVar1) goto LAB_c04b19b8;
      goto LAB_c04b1966;
    }
  }
  iVar1 = -0xe;
LAB_c04b1966:
  unlock_page(puVar5);
  return iVar1;
}
