// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_418f0610
// 地址：0x418f0610
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f0610(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f < 0) break;
    iVar2 = *(int *)(*(int *)(iVar2 + 4) + 8);
    iVar1 = QMetaObject::cast((QObject *)&QDialog::staticMetaObject);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}
