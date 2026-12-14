// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000183ee
// 地址：0x183ee
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_000183ee(int *param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_2 + -0x38) + (int)param_2;
  }
  *param_1 = iVar1;
  if (param_2 != (int *)0x0) {
    android::RefBase::incStrong
              ((void *)(*(int *)(*param_2 + -0x38) +
                        *(int *)(*(int *)((int)param_2 + *(int *)(*param_2 + -0x38)) + -0xc) +
                       (int)param_2));
  }
  return param_1;
}
