// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_41ae3134
// 地址：0x41ae3134
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ae3134(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      iVar1 = 0;
      break;
    case 1:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate(param_1,(QMetaObject *)&QGuiApplication::staticMetaObject,1,&pvStack_10)
      ;
      return;
    case 2:
      iVar1 = 2;
      break;
    case 3:
      QGuiApplication::focusObjectChanged((QGuiApplication *)param_1,*(QObject **)param_4[1]);
      return;
    case 4:
      QGuiApplication::focusWindowChanged((QGuiApplication *)param_1,*(QWindow **)param_4[1]);
      return;
    case 5:
      QGuiApplication::applicationStateChanged((QGuiApplication *)param_1,*(undefined4 *)param_4[1])
      ;
      return;
    case 6:
      QGuiApplication::commitDataRequest((QGuiApplication *)param_1,(QSessionManager *)param_4[1]);
      return;
    case 7:
      QGuiApplication::saveStateRequest((QGuiApplication *)param_1,(QSessionManager *)param_4[1]);
      return;
    case 8:
      QGuiApplicationPrivate::_q_updateFocusObject
                (*(QGuiApplicationPrivate **)(param_1 + 4),*(QObject **)param_4[1]);
      return;
    default:
      goto switchD_41ae3144_default;
    }
    QMetaObject::activate
              (param_1,(QMetaObject *)&QGuiApplication::staticMetaObject,iVar1,(void **)0x0);
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == QGuiApplication::fontDatabaseChanged) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == QGuiApplication::screenAdded) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == QGuiApplication::lastWindowClosed) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == QGuiApplication::focusObjectChanged) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == QGuiApplication::focusWindowChanged) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == QGuiApplication::applicationStateChanged) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == QGuiApplication::commitDataRequest) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == QGuiApplication::saveStateRequest) && (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
  }
switchD_41ae3144_default:
  return;
}
