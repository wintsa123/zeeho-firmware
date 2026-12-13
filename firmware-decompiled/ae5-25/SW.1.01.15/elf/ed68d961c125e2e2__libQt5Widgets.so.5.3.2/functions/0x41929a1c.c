// 功能：功能未能确认；可见对 QObject::disconnect、QObject::removeEventFilter 的调用。
// 名称：FUN_41929a1c
// 地址：0x41929a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41929a1c(int param_1,QObject *param_2,undefined4 param_3)

{
  int *piVar1;

  if (param_2 == (QObject *)0x0) {
    return;
  }
  QObject::disconnect(param_2,"2destroyed(QObject*)",*(QObject **)(param_1 + 4),
                      "1editorDestroyed(QObject*)");
  FUN_4186e0fe(param_1 + 400);
  QObject::removeEventFilter(param_2);
  QWidget::hide((QWidget *)param_2);
  piVar1 = (int *)FUN_419299d2(param_1,param_3);
  if (piVar1 == (int *)0x0) {
    QObject::deleteLater();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41929a62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))(piVar1,param_2,param_3);
  return;
}
