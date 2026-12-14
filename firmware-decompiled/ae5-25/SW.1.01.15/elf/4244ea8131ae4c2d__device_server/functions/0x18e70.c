// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、android::RefBase::weakref_type::decWeak、android::RefBase::decStrong、sp、FUN_00018bd8，操作全局量 PTR_FUN_00018e70_1_00040ea4、PTR_LAB_00018e78_1_00040ecc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018e70
// 地址：0x18e70
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018dd0) */
/* WARNING: Removing unreachable block (ram,0x00018dd8) */
/* WARNING: Removing unreachable block (ram,0x00018de4) */

undefined4 * FUN_00018e70(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &PTR_FUN_00018e70_1_00040ea4;
  *param_1 = &PTR_FUN_00018e70_1_00040ea4;
  param_1[4] = &PTR_LAB_00018e78_1_00040ecc;
  if (param_1[1] != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[2]);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  param_1[3] = 0;
  android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)(param_1 + 3));
  FUN_00018bd8(param_1 + 1);
  FUN_000188ba(param_1,&PTR_DAT_00040e84);
  android::RefBase::~RefBase((RefBase *)(param_1 + 4));
  return param_1;
}
