// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_0001373a
// 地址：0x1373a
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001373a(int *param_1)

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
