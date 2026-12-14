// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_0001566c，操作全局量 PTR_LAB_000158f0_1_0003d9c0、PTR_LAB_00016744_1_0003d9f8，读写参数对象字段，返回处理结果。
// 名称：FUN_00015bf0
// 地址：0x15bf0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015bf0(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_LAB_000158f0_1_0003d9c0;
  param_1[2] = &PTR_LAB_00016744_1_0003d9f8;
  param_1[1] = 0;
  FUN_0001566c(param_1 + 1,*param_2);
  return param_1;
}
