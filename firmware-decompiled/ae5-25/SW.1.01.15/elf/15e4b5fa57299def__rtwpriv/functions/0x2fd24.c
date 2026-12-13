// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_0002fd24
// 地址：0x2fd24
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined * FUN_0002fd24(int param_1)

{
  if (param_1 == 1) {
    return &DAT_000307e4;
  }
  if (param_1 == 2) {
    return &DAT_000307ec;
  }
  if (param_1 == 0) {
    return &DAT_000307dc;
  }
  return (undefined *)0x0;
}
