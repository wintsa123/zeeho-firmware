// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e254、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e2e4
// 地址：0x1e2e4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_0001e2e4(String8 *param_1)

{
  FUN_0001e254(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
