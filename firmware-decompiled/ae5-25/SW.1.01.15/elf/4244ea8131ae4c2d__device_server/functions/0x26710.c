// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_00023966，操作全局量 PTR_LAB_00025f40_1_00042b18、PTR_LAB_00026e78_1_00042b40，读写参数对象字段，返回处理结果。
// 名称：FUN_00026710
// 地址：0x26710
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00026710(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_LAB_00025f40_1_00042b18;
  param_1[2] = &PTR_LAB_00026e78_1_00042b40;
  param_1[1] = 0;
  FUN_00023966(param_1 + 1,*param_2);
  return param_1;
}
