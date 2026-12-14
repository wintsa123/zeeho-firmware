// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sp、android::String8::~String8，读写参数对象字段，返回处理结果。
// 名称：FUN_00024ec0
// 地址：0x24ec0
// 组件：device_server
// 反编译器：Ghidra 12.2

String8 * FUN_00024ec0(String8 *param_1)

{
  android::sp<volume::VolumeMbr>::~sp((sp<volume::VolumeMbr> *)(param_1 + 4));
  android::String8::~String8(param_1);
  return param_1;
}
