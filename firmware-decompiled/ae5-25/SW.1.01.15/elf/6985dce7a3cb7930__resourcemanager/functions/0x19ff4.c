// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::String8::~String8、FUN_000224da，操作全局量 PTR_FUN_00019ff4_1_0003e3e8，读写参数对象字段，返回处理结果。
// 名称：FUN_00019ff4
// 地址：0x19ff4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019ff4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019ff4_1_0003e3e8;
  android::String8::~String8((String8 *)(param_1 + 0xb));
  FUN_000224da(param_1 + 2);
  return param_1;
}
