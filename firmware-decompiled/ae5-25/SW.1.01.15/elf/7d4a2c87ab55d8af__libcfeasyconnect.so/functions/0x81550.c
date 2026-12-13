// 功能：功能未能确认；可见触发 Qt 信号分发的操作。
// 名称：FUN_00081550
// 地址：0x81550
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00081550(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar2 = (undefined4 *)*param_4;
      puVar3 = (undefined4 *)param_4[1];
      if (((code *)*puVar3 == ecConnectingView::aboutSignal) && (puVar3[1] == 0)) {
        *puVar2 = 0;
      }
      if (((code *)*puVar3 == ecConnectingView::returnSignal) && (puVar3[1] == 0)) {
        *puVar2 = 1;
      }
    }
    return;
  }
  if (param_3 == 1) {
    iVar1 = 1;
  }
  else {
    if (param_3 == 2) {
      return;
    }
    if (param_3 != 0) {
      return;
    }
    iVar1 = 0;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&ecConnectingView::staticMetaObject,iVar1,(void **)0x0);
  return;
}
