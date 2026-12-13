// 功能：功能未能确认；引用 0x20000878；检查 DAT_20000878 != '\x01'。
// 名称：FUN_08014350
// 地址：0x8014350
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014350(undefined1 *param_1)

{
  int iVar1;

  if (DAT_20000878 != '\x01') {
    return 1;
  }
  iVar1 = FUN_080157f8();
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return 0;
}
