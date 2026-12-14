// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_0001707c，读写参数对象字段，返回处理结果。
// 名称：FUN_00017158
// 地址：0x17158
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_00017158(String8 *param_1,String8 *param_2,undefined4 param_3)

{
  android::String8::String8(param_1,param_2);
  FUN_0001707c(param_1 + 4,param_3);
  return param_1;
}
