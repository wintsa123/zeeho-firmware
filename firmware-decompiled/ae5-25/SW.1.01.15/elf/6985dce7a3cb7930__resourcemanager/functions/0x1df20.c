// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_0001d782，读写参数对象字段，返回处理结果。
// 名称：FUN_0001df20
// 地址：0x1df20
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

String8 * FUN_0001df20(String8 *param_1,String8 *param_2)

{
  android::String8::String8(param_1,param_2);
  FUN_0001d782(param_1 + 4,param_2 + 4);
  return param_1;
}
