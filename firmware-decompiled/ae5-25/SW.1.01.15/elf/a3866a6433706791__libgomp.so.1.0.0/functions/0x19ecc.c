// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：GOMP_critical_name_start
// 地址：0x19ecc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_critical_name_start(int *param_1)

{
  bool bVar1;

  do {
    ExclusiveAccess(param_1);
    bVar1 = *param_1 == 0;
    if (!bVar1) goto LAB_00019ee2;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 1;
  DataMemoryBarrier(0x1b);
  bVar1 = true;
LAB_00019ee2:
  if (bVar1) {
    return;
  }
  FUN_000258e4();
  return;
}
