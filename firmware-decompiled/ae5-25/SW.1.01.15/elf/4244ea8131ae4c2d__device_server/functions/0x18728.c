// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018728
// 地址：0x18728
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00018728(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(param_1 + 4) = piVar2;
  return 0;
}
