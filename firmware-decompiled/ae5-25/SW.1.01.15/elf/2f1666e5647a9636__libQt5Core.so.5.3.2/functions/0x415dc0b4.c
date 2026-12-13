// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_415dc0b4
// 地址：0x415dc0b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415dc0b4(QObject *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar3 = (undefined4 *)*param_4;
      puVar4 = (undefined4 *)param_4[1];
      if (((code *)*puVar4 == QState::finished) && (puVar4[1] == 0)) {
        *puVar3 = 0;
      }
      if (((code *)*puVar4 == QState::propertiesAssigned) && (puVar4[1] == 0)) {
        *puVar3 = 1;
      }
    }
    else if (param_2 == 0xb) {
      param_4 = (undefined4 *)*param_4;
      if (param_3 < 2) {
        uVar1 = FUN_415dc250();
        *param_4 = uVar1;
      }
      else {
        *param_4 = 0xffffffff;
      }
    }
    return;
  }
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    if (param_3 != 1) {
      return;
    }
    iVar2 = 1;
  }
  QMetaObject::activate(param_1,(QMetaObject *)&QState::staticMetaObject,iVar2,(void **)0x0);
  return;
}
