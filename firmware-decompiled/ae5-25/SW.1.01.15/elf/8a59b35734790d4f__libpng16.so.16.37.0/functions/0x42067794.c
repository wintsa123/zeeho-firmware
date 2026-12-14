// 功能：实现 png_set_compression_level：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x20c。
// 名称：png_set_compression_level
// 地址：0x42067794
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_compression_level(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x20c) = param_2;
  }
  return;
}
