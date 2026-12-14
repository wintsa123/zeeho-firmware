// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019636、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a188
// 地址：0x1a188
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_0001a188(String8 *param_1)

{
  FUN_00019636(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
