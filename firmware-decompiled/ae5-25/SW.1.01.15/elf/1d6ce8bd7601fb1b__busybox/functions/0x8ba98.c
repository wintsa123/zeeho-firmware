// 功能：功能未能确认；函数体调用了 FUN_0008ec00。
// 名称：FUN_0008ba98
// 地址：0x8ba98
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ba98(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0008ec00();
  iVar2 = param_1 + iVar1;
  if (*(char *)(param_1 + iVar1) == '\0') {
    iVar2 = 0;
  }
  return iVar2;
}
