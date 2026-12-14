// 功能：实现 avio_closep：处理相关业务逻辑；调用 avio_close，读写参数对象字段。
// 名称：avio_closep
// 地址：0x2f494
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_closep(undefined4 *param_1)

{
  avio_close(*param_1);
  *param_1 = 0;
  return;
}
