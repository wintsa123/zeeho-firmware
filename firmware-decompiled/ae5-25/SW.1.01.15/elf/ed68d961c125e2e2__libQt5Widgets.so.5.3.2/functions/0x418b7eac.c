// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_418b6f98、FUN_418b50ec、FUN_4186e09c、FUN_418b7e6a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b7eac
// 地址：0x418b7eac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b7eac(int *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    pvVar1 = operator_new(0x58);
    FUN_418b6f98(pvVar1,*param_1);
    FUN_418b50ec(pvVar1);
    iVar2 = FUN_4186e09c(*param_1);
    if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
      FUN_418b7e6a(pvVar3);
      operator_delete(pvVar3);
    }
    *param_1 = (int)pvVar1;
  }
  return;
}
