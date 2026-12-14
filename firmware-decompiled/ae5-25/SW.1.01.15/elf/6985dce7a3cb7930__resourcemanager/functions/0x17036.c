// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::String8、FUN_00016ffc，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017036
// 地址：0x17036
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00017036(undefined4 param_1,String8 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    android::String8::String8(param_2);
    FUN_00016ffc(param_2 + 4);
    param_2 = param_2 + 0x34;
  }
  return;
}
