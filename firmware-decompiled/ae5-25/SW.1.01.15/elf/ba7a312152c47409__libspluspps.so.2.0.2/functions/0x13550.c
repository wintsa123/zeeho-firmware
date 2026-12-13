// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_00013550
// 地址：0x13550
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void FUN_00013550(int *param_1)

{
  bool bVar1;

  if (param_1 != (int *)0x0) {
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = *param_1 + 1;
  }
  return;
}
