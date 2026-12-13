// 功能：功能未能确认；可见对 trylock_super、writeback_sb_inodes 的调用。
// 名称：__writeback_inodes_wb
// 地址：0xc04ab5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __writeback_inodes_wb(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 + 0x14;
  if (iVar5 == *(int *)(param_1 + 0x14)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x18);
        iVar2 = *(int *)(iVar3 + -100);
        iVar1 = trylock_super(iVar2);
        if (iVar1 == 0) break;
        iVar1 = writeback_sb_inodes(iVar2,param_1,param_2,iVar1,param_4);
        iVar4 = iVar4 + iVar1;
        up_read(iVar2 + 0x44);
        if ((iVar4 != 0) && (*param_2 < 1)) {
          return iVar4;
        }
        if (iVar5 == *(int *)(param_1 + 0x14)) {
          return iVar4;
        }
      }
      redirty_tail(iVar3 + -0x80);
    } while (iVar5 != *(int *)(param_1 + 0x14));
  }
  return iVar4;
}
