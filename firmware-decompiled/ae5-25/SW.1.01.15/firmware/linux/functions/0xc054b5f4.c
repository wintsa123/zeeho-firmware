// 功能：功能未能确认；检查条件 param_1 < 3。
// 名称：fb_default_cmap
// 地址：0xc054b5f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * fb_default_cmap(int param_1)

{
  undefined *puVar1;

  if (param_1 < 3) {
    return &DAT_c06eb11c;
  }
  if (param_1 < 5) {
    return &DAT_c06eb104;
  }
  if (param_1 < 9) {
    puVar1 = &DAT_c06eb14c;
  }
  else {
    puVar1 = &DAT_c06eb134;
  }
  return puVar1;
}
