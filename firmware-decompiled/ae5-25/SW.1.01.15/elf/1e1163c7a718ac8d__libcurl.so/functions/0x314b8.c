// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000314b8
// 地址：0x314b8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000314b8(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xc));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x14));
  FUN_00023ca4(param_1 + 0x18);
  FUN_00023ca4(param_1 + 0x34);
  (*DAT_00075874)(param_1);
  return;
}
