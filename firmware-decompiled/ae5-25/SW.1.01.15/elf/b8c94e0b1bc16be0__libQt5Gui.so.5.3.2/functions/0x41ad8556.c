// 功能：QWindowSystemInterfacePrivate：处理 WindowSystemEvent。
// 名称：handleWindowSystemEvent
// 地址：0x41ad8556
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterfacePrivate::handleWindowSystemEvent(QWindowSystemInterfacePrivate::WindowSystemEvent*)
    */

void QWindowSystemInterfacePrivate::handleWindowSystemEvent(WindowSystemEvent *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 in_r2;
  undefined1 auStack_1c [8];

  if (synchronousWindowsSystemEvents == '\0') {
    FUN_41ad9c3a(auStack_1c,0x41bfa76c,in_r2,0x3160,param_1);
    if (*(uint *)windowSystemEventQueue < 2) {
      puVar1 = (undefined4 *)QListData::append();
      *puVar1 = param_1;
    }
    else {
      puVar1 = (undefined4 *)FUN_41ada452(&windowSystemEventQueue,0x7fffffff,1);
      *puVar1 = param_1;
    }
    FUN_41ad82a4(auStack_1c);
    if ((QCoreApplication::self != 0) &&
       (piVar2 = *(int **)(*(int *)(*(int *)(QCoreApplication::self + 4) + 0x20) + 0x28),
       piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x54))();
    }
  }
  else {
    QGuiApplicationPrivate::processWindowSystemEvent(param_1);
  }
  return;
}
