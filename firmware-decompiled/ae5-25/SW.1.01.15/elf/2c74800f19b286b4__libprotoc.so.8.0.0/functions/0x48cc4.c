// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00048cc4
// 地址：0x48cc4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_00048cc4(int *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;

  pvVar2 = (void *)*param_1;
  pvVar3 = (void *)param_1[1];
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined4 *)((int)pvVar2 + 4);
      pvVar2 = (void *)((int)pvVar2 + 0x10);
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = (void *)*param_1;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return param_1;
}
