// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：GOMP_taskgroup_reduction_unregister
// 地址：0x23d9c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_taskgroup_reduction_unregister(int param_1)

{
  free(*(void **)(param_1 + 0x14));
  do {
    FUN_00019df8(*(undefined4 *)(param_1 + 8));
    param_1 = *(int *)(param_1 + 0x10);
    if (param_1 == 0) {
      return;
    }
  } while (*(int *)(param_1 + 0x14) == 0);
  return;
}
