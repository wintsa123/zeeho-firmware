// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_418b6f98、FUN_418b50ec、FUN_4186e09c、FUN_418b7e6a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b8260
// 地址：0x418b8260
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b8260(int *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    pvVar1 = operator_new(0x68);
    iVar5 = *param_1;
    FUN_418b6f98(pvVar1,iVar5);
    uVar2 = *(undefined4 *)(iVar5 + 0x5c);
    uVar3 = *(undefined4 *)(iVar5 + 0x60);
    uVar4 = *(undefined4 *)(iVar5 + 100);
    *(undefined4 *)((int)pvVar1 + 0x58) = *(undefined4 *)(iVar5 + 0x58);
    *(undefined4 *)((int)pvVar1 + 0x5c) = uVar2;
    *(undefined4 *)((int)pvVar1 + 0x60) = uVar3;
    *(undefined4 *)((int)pvVar1 + 100) = uVar4;
    FUN_418b50ec(pvVar1);
    iVar5 = FUN_4186e09c(*param_1);
    if ((iVar5 == 0) && (pvVar6 = (void *)*param_1, pvVar6 != (void *)0x0)) {
      FUN_418b7e6a(pvVar6);
      operator_delete(pvVar6);
    }
    *param_1 = (int)pvVar1;
  }
  return;
}
