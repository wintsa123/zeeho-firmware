// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41b25d58、QFont::QFont、FUN_41ade9bc、FUN_41ad7834，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b25e28
// 地址：0x41b25e28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b25e28(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar1 = operator_new(0x18);
  iVar2 = *param_1;
  *puVar1 = 0;
  FUN_41b25d58(puVar1 + 1,iVar2 + 4);
  *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(iVar2 + 8);
  puVar1[3] = *(undefined4 *)(iVar2 + 0xc);
  QFont::QFont((QFont *)(puVar1 + 4),(QFont *)(iVar2 + 0x10));
  FUN_41ade9bc(puVar1);
  iVar2 = FUN_41ad7834(*param_1);
  if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_41b24ed2(pvVar3);
    operator_delete(pvVar3);
  }
  *param_1 = (int)puVar1;
  return;
}
