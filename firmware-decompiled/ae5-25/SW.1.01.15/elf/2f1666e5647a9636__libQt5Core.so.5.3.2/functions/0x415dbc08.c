// 功能：功能未能确认；可见对 QMetaObject::activate、QTimer::start 的调用。
// 名称：FUN_415dbc08
// 地址：0x415dbc08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415dbc08(QTimer *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QTimer QVar1;
  undefined4 uVar2;
  byte bVar3;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QTimer::staticMetaObject,0,(void **)0x0);
      return;
    case 1:
      QTimer::start(param_1,*(int *)param_4[1]);
      return;
    case 2:
      if (*(int *)(param_1 + 8) != -1) {
        QTimer::stop(param_1);
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        bVar3 = (byte)param_1[0x14] & 1;
      }
      else {
        bVar3 = 0;
      }
      QVar1 = param_1[0x14];
      param_1[0x14] = (QTimer)((byte)QVar1 & 0xfd | bVar3 << 1);
      uVar2 = QObject::startTimer((QObject *)param_1,*(int *)(param_1 + 0xc),
                                  ((byte)QVar1 & 0xd) >> 2);
      *(undefined4 *)(param_1 + 8) = uVar2;
      return;
    case 3:
      QTimer::stop(param_1);
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == QTimer::timeout)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
