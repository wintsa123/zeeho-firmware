// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__，操作全局量 PTR_FUN_000afa30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000794e4
// 地址：0x794e4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_000794e4(undefined4 *param_1)

{
  void *pvVar1;

  *param_1 = &PTR_FUN_000afa30;
  if ((void *)param_1[9] != (void *)0x0) {
    operator_delete__((void *)param_1[9]);
  }
  if ((void *)param_1[8] == (void *)0x0) {
    pvVar1 = (void *)param_1[7];
  }
  else {
    operator_delete__((void *)param_1[8]);
    pvVar1 = (void *)param_1[7];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  if ((void *)param_1[6] != (void *)0x0) {
    operator_delete__((void *)param_1[6]);
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}
