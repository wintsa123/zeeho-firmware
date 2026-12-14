// 功能：实现 flushWindowSystemEvents：复制、移动或整理数据；调用 QWindowSystemInterface::flushWindowSystemEvents、FUN_41ad9c54、QMessageLogger::warning、FUN_41ad6b32、FUN_41ad6b1e，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 PTR_LAB_41ad9be8_1_41bf0b4c，根据条件分支处理。
// 名称：flushWindowSystemEvents
// 地址：0x41ad9970
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::flushWindowSystemEvents() */

void QWindowSystemInterface::flushWindowSystemEvents(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  WindowSystemEvent *pWVar4;
  int local_30 [3];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = FUN_41ad9c54(&QWindowSystemInterfacePrivate::windowSystemEventQueue);
  if (iVar1 != 0) {
    if (QCoreApplication::self == 0) {
      local_30[1] = 1;
      local_30[2] = 0x230;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qwindowsysteminterface.cpp";
      local_20 = "static void QWindowSystemInterface::flushWindowSystemEvents()";
      local_1c = "default";
      QMessageLogger::warning();
      *(undefined1 *)(local_30[0] + 0x14) = 0;
      uVar2 = FUN_41ad6b32(local_30,
                           "QWindowSystemInterface::flushWindowSystemEvents() invoked after QGuiApplication destruction, discarding "
                          );
      uVar2 = FUN_41ad6b1e(uVar2,iVar1);
      FUN_41ad6b32(uVar2," events.");
      FUN_41ad6ecc(local_30);
      FUN_41ad9e64(&QWindowSystemInterfacePrivate::windowSystemEventQueue);
    }
    else {
      iVar1 = QThread::currentThread();
      iVar3 = QObject::thread();
      if (iVar1 == iVar3) {
        sendWindowSystemEvents(0);
      }
      else {
        FUN_41ad9c3a(local_30 + 1,&QWindowSystemInterfacePrivate::flushEventMutex);
        pWVar4 = operator_new(0xc);
        *(undefined4 *)(pWVar4 + 4) = 0x20;
        pWVar4[8] = (WindowSystemEvent)0x0;
        *(undefined ***)pWVar4 = &PTR_LAB_41ad9be8_1_41bf0b4c;
        QWindowSystemInterfacePrivate::handleWindowSystemEvent(pWVar4);
        QWaitCondition::wait
                  ((QMutex *)&QWindowSystemInterfacePrivate::eventsFlushed,
                   (ulong)&QWindowSystemInterfacePrivate::flushEventMutex);
        FUN_41ad82a4(local_30 + 1);
      }
    }
  }
  return;
}
