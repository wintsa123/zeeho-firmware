// 功能：功能未能确认。
// 名称：png_get_bit_depth
// 地址：0x42058040
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined1 png_get_bit_depth(int param_1,int param_2)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0 && param_2 != 0) {
    uVar1 = *(undefined1 *)(param_2 + 0x18);
  }
  return uVar1;
}
