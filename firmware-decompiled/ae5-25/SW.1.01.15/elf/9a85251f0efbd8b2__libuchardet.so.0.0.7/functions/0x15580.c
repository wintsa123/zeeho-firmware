// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012864，操作全局量 PTR_FUN_00015580_1_00048da8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015580
// 地址：0x15580
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015580(undefined4 *param_1)

{
  int *piVar1;
  uint local_c;

  *param_1 = &PTR_FUN_00015580_1_00048da8;
  for (local_c = 0; local_c < 100; local_c = local_c + 1) {
    piVar1 = (int *)param_1[local_c + 2];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  FUN_00012864(param_1);
  return param_1;
}
