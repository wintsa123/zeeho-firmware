// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_414df676
// 地址：0x414df676
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414df676(int *param_1)

{
  bool bVar1;

  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  return;
}
