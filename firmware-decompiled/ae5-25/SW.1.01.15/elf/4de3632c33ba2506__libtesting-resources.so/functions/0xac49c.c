// 功能：功能未能确认；检查条件 param_1 == 3。
// 名称：FUN_000ac49c
// 地址：0xac49c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined * FUN_000ac49c(int param_1)

{
  if (param_1 == 3) {
    return &DAT_000d89c4;
  }
  if (param_1 < 4) {
    if (param_1 == 1) {
      return &DAT_000d6be8;
    }
    if (param_1 == 2) {
      return &DAT_000d89c0;
    }
  }
  return (undefined *)0x0;
}
