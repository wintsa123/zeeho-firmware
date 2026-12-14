// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::RefBase::weakref_type::incWeak，操作全局量 PTR_LAB_00022bfc_1_00042498、PTR_FUN_00022bf4_1_00042470，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000229d4
// 地址：0x229d4
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000229d4(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;

  android::RefBase::RefBase((RefBase *)(param_1 + 3));
  pvVar1 = (void *)param_2[1];
  param_1[2] = pvVar1;
  param_1[3] = &PTR_LAB_00022bfc_1_00042498;
  iVar2 = *param_2;
  *param_1 = &PTR_FUN_00022bf4_1_00042470;
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    android::RefBase::weakref_type::incWeak(pvVar1);
  }
  return param_1;
}
