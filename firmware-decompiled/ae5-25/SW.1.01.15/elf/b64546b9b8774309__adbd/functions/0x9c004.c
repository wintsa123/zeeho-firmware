// 功能：功能未能确认；检查条件 param_1 == 0x316。
// 名称：FUN_0009c004
// 地址：0x9c004
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009c004(int param_1)

{
  if (param_1 == 0x316) {
    return 0x20;
  }
  if (param_1 < 0x317) {
    if (param_1 == 0x314) {
      return 0x10;
    }
    if (param_1 == 0x315) {
      return 0x18;
    }
  }
  return 0;
}
