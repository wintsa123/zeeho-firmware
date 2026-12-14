// 功能：实现 png_set_text_compression_window_bits：设置、写入或发送数据；调用 png_warning，使用字符串 "Only compression windows >= 256 supported by …"，根据条件分支处理，读写参数对象字段。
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
