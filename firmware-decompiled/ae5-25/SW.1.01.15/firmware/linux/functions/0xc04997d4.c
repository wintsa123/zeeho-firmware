// 功能：功能未能确认；可见对 capable_wrt_inode_uidgid 的调用。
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
