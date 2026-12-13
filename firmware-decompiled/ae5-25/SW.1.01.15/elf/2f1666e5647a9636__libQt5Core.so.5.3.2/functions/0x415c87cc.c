// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_415c87cc
// 地址：0x415c87cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c87cc(int param_1)

{
  int iVar1;
  QObject *pQVar2;

  pQVar2 = *(QObject **)(param_1 + 8);
  while( true ) {
    if (pQVar2 == (QObject *)0x0) {
      return 0;
    }
    iVar1 = QMetaObject::cast((QMetaObject *)&QStateMachine::staticMetaObject,pQVar2);
    if (iVar1 != 0) break;
    pQVar2 = *(QObject **)(*(int *)(pQVar2 + 4) + 8);
  }
  return iVar1;
}
