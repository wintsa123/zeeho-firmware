// 功能：功能未能确认；可见对 fileno 的调用。
// 名称：FUN_41576400
// 地址：0x41576400
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41576400(int param_1)

{
  int iVar1;

  if (*(FILE **)(param_1 + 0x50) == (FILE *)0x0) {
    return *(int *)(param_1 + 0x58);
  }
  iVar1 = fileno(*(FILE **)(param_1 + 0x50));
  return iVar1;
}
