// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d66e、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d688
// 地址：0x1d688
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_0001d688(String8 *param_1)

{
  FUN_0001d66e(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}
