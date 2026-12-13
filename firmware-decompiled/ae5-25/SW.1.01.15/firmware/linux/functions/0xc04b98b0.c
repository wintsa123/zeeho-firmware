// 功能：功能未能确认；可见对 __put_user_4 的调用。
// 名称：inotify_ioctl
// 地址：0xc04b98b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inotify_ioctl(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_8c [128];

  if (param_2 != 0x541b) {
    return 0xffffffe7;
  }
  iVar3 = 0;
  for (piVar2 = *(int **)(*(int *)(param_1 + 0x78) + 8);
      (int *)(*(int *)(param_1 + 0x78) + 8) != piVar2; piVar2 = (int *)*piVar2) {
    iVar4 = (piVar2[6] + 0x10U & 0xfffffff0) + 0x10;
    if (piVar2[6] == 0) {
      iVar4 = 0x10;
    }
    iVar3 = iVar3 + iVar4;
  }
  uVar1 = __put_user_4(param_3,*(int *)(((uint)(auStack_8c + 0x80) & 0xffffe000) + 8) + -1,iVar3);
  return uVar1;
}
