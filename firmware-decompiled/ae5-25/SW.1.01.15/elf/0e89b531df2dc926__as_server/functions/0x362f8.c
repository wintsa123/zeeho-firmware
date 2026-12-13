// 功能：功能未能确认；通过 *piVar1 + 0x14 处的函数指针间接调用。
// 名称：FUN_000362f8
// 地址：0x362f8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000362f8(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *local_14;

  local_14 = param_2;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  FUN_000365c0(param_1 + 0xe,&local_14);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  piVar1 = (int *)*local_14;
  if (piVar1 == (int *)0x0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp","destroyCallee",
                 0x1be,"info->callee is null\n");
  }
  else {
    if (*(code **)(*piVar1 + 0x14) != (code *)&LAB_000239ec_1) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
      piVar1 = (int *)*local_14;
    }
    FUN_00014b5c(param_1[1],piVar1);
  }
  if ((int *)local_14[1] != (int *)0x0) {
    (**(code **)(*(int *)local_14[1] + 4))();
  }
  FUN_00039fd4(*param_1,local_14[3]);
  if (local_14 != (int *)0x0) {
    operator_delete(local_14,0x10);
  }
  return 0;
}
