// 功能：粘滞位（S_ISVTX）检查：当父目录带粘滞位且不是目录删除场景时，仅允许父目录属主或目标正牌属主删除；否则检查 CAP_FOWNER 能力。
// 名称：__check_sticky
// 地址：0xc04997d4
// 组件：Linux
// 反编译器：Ghidra 12.2

byte __check_sticky(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uStack_8;

  iVar2 = *(int *)(*(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x308) + 0x1c);
  if ((*(int *)(param_2 + 4) == iVar2) || (*(int *)(param_1 + 4) == iVar2)) {
    return 0;
  }
  uStack_8 = param_4;
  bVar1 = capable_wrt_inode_uidgid(param_2,3);
  return bVar1 ^ 1;
}
