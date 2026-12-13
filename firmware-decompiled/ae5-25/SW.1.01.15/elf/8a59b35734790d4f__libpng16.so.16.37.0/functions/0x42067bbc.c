// 功能：功能未能确认；可见对 png_warning 的调用。
// 名称：png_set_text_compression_method
// 地址：0x42067bbc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_text_compression_method(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 8) {
    *(undefined4 *)(param_1 + 0x224) = 8;
    return;
  }
  png_warning(param_1,"Only compression method 8 is supported by PNG",param_3,param_4,param_4);
  *(int *)(param_1 + 0x224) = param_2;
  return;
}
