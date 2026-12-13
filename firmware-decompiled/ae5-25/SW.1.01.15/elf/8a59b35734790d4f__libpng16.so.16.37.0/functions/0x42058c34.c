// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：png_get_rgb_to_gray_status
// 地址：0x42058c34
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined1 png_get_rgb_to_gray_status(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x390);
  }
  return uVar1;
}
