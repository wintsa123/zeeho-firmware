// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073ce4，操作全局量 DAT_000af7c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000701a4
// 地址：0x701a4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_000701a4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1[4];
  *param_1 = &DAT_000af7c0;
  (**(code **)(iVar1 + 0x24))();
  (**(code **)(*(int *)param_1[4] + 0x1c))();
  FUN_00073ce4(param_1 + 5);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0xc))();
  }
  return param_1;
}
