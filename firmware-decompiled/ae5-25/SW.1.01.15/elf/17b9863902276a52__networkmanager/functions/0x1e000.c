// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase，操作全局量 PTR_FUN_0001eb54_1_0003ea48、PTR_LAB_0001eb5c_1_0003ea78，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e000
// 地址：0x1e000
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e000(undefined4 *param_1,undefined4 param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_0001eb54_1_0003ea48;
  param_1[1] = param_2;
  param_1[2] = &PTR_LAB_0001eb5c_1_0003ea78;
  return param_1;
}
