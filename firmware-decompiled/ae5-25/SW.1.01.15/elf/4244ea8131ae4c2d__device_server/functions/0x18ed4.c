// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::weakref_type::incWeak、android::RefBase::weakref_type::decWeak，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018ed4
// 地址：0x18ed4
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00018ed4(int *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *param_2;
  pvVar1 = (void *)param_2[1];
  if (iVar2 != 0) {
    android::RefBase::weakref_type::incWeak(pvVar1);
  }
  if (*param_1 != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[1]);
  }
  *param_1 = iVar2;
  param_1[1] = (int)pvVar1;
  return param_1;
}
