// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_41905514
// 地址：0x41905514
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41905514(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x58))();
  while( true ) {
    if (iVar1 <= iVar4) {
      return -1;
    }
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x4c))
                              (*(int **)(param_1 + 0x1c),iVar4);
    (**(code **)(*piVar2 + 0x34))();
    iVar3 = QMetaObject::cast((QObject *)&QScrollBar::staticMetaObject);
    if (iVar3 != 0) break;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}
