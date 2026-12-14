// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_000160b0、android::RefBase::incStrong、android::RefBase::decStrong，操作全局量 DAT_000404cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000160b8
// 地址：0x160b8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_000160b8(int *param_1)

{
  int *piVar1;

  if (DAT_000404cc == (int *)0x0) {
    piVar1 = operator_new(0x20);
    FUN_000160b0();
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    if (DAT_000404cc != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*DAT_000404cc + -0xc) + (int)DAT_000404cc));
    }
    DAT_000404cc = piVar1;
  }
  piVar1 = DAT_000404cc;
  *param_1 = (int)DAT_000404cc;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}
