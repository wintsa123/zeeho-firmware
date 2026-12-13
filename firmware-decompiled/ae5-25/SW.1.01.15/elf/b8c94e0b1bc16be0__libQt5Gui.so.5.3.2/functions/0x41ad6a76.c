// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_41ad6a76
// 地址：0x41ad6a76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ad6a76(int *param_1)

{
  bool bVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if (*param_1 != -1) {
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = *param_1 + 1;
  }
  return 1;
}
