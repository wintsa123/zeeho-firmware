// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_4186dff2、FUN_418b9fb2、QVariant::QVariant、FUN_4186dfd8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ba0a0
// 地址：0x418ba0a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ba0a0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar1 = operator_new(0x28);
  iVar2 = *param_1;
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)(iVar2 + 4);
  FUN_4186dff2();
  puVar1[2] = *(undefined4 *)(iVar2 + 8);
  FUN_418b9fb2(puVar1 + 3,iVar2 + 0xc);
  QVariant::QVariant((QVariant *)(puVar1 + 4),(QVariant *)(iVar2 + 0x10));
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(iVar2 + 0x20);
  FUN_4186dfd8(puVar1);
  iVar2 = FUN_4186e09c(*param_1);
  if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_418b98e6(pvVar3);
    operator_delete(pvVar3);
  }
  *param_1 = (int)puVar1;
  return;
}
