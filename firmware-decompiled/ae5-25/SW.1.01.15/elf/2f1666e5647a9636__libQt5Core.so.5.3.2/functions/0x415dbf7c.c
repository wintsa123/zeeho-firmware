// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_415dbf7c
// 地址：0x415dbf7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415dbf7c(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar2 = (undefined4 *)*param_4;
      puVar3 = (undefined4 *)param_4[1];
      if (((code *)*puVar3 == QAbstractState::entered) && (puVar3[1] == 0)) {
        *puVar2 = 0;
      }
      if (((code *)*puVar3 == QAbstractState::exited) && (puVar3[1] == 0)) {
        *puVar2 = 1;
      }
    }
    return;
  }
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    if (param_3 != 1) {
      return;
    }
    iVar1 = 1;
  }
  QMetaObject::activate(param_1,(QMetaObject *)&QAbstractState::staticMetaObject,iVar1,(void **)0x0)
  ;
  return;
}
