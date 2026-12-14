// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase，操作全局量 PTR_LAB_000121a8_1_00023e48、PTR_LAB_00012550_1_00023e78，读写参数对象字段，返回处理结果。
// 名称：FUN_00012254
// 地址：0x12254
// 组件：device_control
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012254(undefined4 *param_1)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 1));
  *param_1 = &PTR_LAB_000121a8_1_00023e48;
  param_1[1] = &PTR_LAB_00012550_1_00023e78;
  return param_1;
}
