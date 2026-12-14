// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、FUN_00014628，操作全局量 PTR_DAT_0003d564、PTR_LAB_00019c28_1_0003ea7c，读写参数对象字段。
// 名称：FUN_0001a39c
// 地址：0x1a39c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001a39c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = param_2;
  uVar2 = param_3;
  android::RefBase::RefBase((RefBase *)(param_1 + 8));
  FUN_00014628(param_1,&PTR_DAT_0003d564,param_2,param_3,param_4,uVar1,uVar2);
  *param_1 = &PTR_LAB_00019c28_1_0003ea7c;
  param_1[8] = &PTR_LAB_0001d4d8_1_0003eaa4;
  return param_1;
}
