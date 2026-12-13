// 功能：功能未能确认；可见对 qAddPostRoutine、QListData::append 的调用。
// 名称：installFactory
// 地址：0x41ad5fd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessible::installFactory(QAccessibleInterface* (*)(QString const&, QObject*)) */

void QAccessible::installFactory(_func_QAccessibleInterface_ptr_QString_ptr_QObject_ptr *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_1 != (_func_QAccessibleInterface_ptr_QString_ptr_QObject_ptr *)0x0) {
    if (DAT_41bfa714 == '\0') {
      qAddPostRoutine((_func_void *)&LAB_41ad5f98_1);
      DAT_41bfa714 = '\x01';
    }
    piVar1 = (int *)FUN_41ad545a();
    iVar2 = *piVar1;
    puVar3 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
    do {
      if ((undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4) == puVar3) {
        puVar3 = (undefined4 *)FUN_41ad545a();
        if (*(uint *)*puVar3 < 2) {
          puVar3 = (undefined4 *)QListData::append();
          *puVar3 = param_1;
          return;
        }
        puVar3 = (undefined4 *)FUN_41ad6d36(puVar3,0x7fffffff,1);
        *puVar3 = param_1;
        return;
      }
      puVar3 = puVar3 + -1;
    } while ((_func_QAccessibleInterface_ptr_QString_ptr_QObject_ptr *)*puVar3 != param_1);
  }
  return;
}
