// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_00187980
// 地址：0x187980
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00187980(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      iVar1 = 0;
      break;
    case 1:
      iVar1 = 1;
      break;
    case 2:
      iVar1 = 2;
      break;
    case 3:
      iVar1 = 3;
      break;
    default:
      goto switchD_0018798c_default;
    }
    QMetaObject::activate(param_1,(QMetaObject *)ecConnectView::staticMetaObject,iVar1,(void **)0x0)
    ;
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == ecConnectView::cancelSignal) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == ecConnectView::aboutSignal) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == ecConnectView::downloadSignal) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == ecConnectView::scancodeSignal) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
  }
switchD_0018798c_default:
  return;
}
