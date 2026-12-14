// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0001ca70、android::RefBase::incStrong、android::RefBase::decStrong，操作全局量 DAT_0003f4d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ca78
// 地址：0x1ca78
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_0001ca78(int *param_1)

{
  int *piVar1;

  if (DAT_0003f4d0 == (int *)0x0) {
    piVar1 = operator_new(0x60);
    FUN_0001ca70();
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0x28) + (int)piVar1));
    if (DAT_0003f4d0 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*DAT_0003f4d0 + -0x28) + (int)DAT_0003f4d0));
    }
    DAT_0003f4d0 = piVar1;
  }
  piVar1 = DAT_0003f4d0;
  *param_1 = (int)DAT_0003f4d0;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0x28) + (int)piVar1));
  }
  return param_1;
}
