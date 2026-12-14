// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase，操作全局量 PTR_FUN_00020fb8_1_0003f36c、PTR_LAB_00020e24_1_0003f394，读写参数对象字段，返回处理结果。
// 名称：FUN_00020d90
// 地址：0x20d90
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020d90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 3));
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = &PTR_FUN_00020fb8_1_0003f36c;
  param_1[3] = &PTR_LAB_00020e24_1_0003f394;
  return param_1;
}
