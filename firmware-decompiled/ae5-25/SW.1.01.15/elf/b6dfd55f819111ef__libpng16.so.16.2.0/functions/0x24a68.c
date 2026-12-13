// 功能：功能未能确认；可见对 png_warning 的调用。
// 名称：png_set_text_compression_window_bits
// 地址：0x24a68
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_text_compression_window_bits(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_2 < 0x10) {
      if (param_2 < 8) {
        png_warning(param_1,"Only compression windows >= 256 supported by PNG");
        param_2 = 8;
      }
    }
    else {
      png_warning(param_1,"Only compression windows <= 32k supported by PNG");
      param_2 = 0xf;
    }
    *(int *)(param_1 + 0x228) = param_2;
  }
  return;
}
