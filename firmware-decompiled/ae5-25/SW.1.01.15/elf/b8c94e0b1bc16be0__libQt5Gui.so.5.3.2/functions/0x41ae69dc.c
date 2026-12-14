// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QOffscreenSurface::create、QThread::currentThread、QObject::thread、QMessageLogger::warning、operator_new，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：create
// 地址：0x41ae69dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::create() */

void __thiscall QOffscreenSurface::create(QOffscreenSurface *this)

{
  int iVar1;
  int iVar2;
  QWindow *this_00;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(this + 4);
  if ((*(int *)(iVar3 + 0x44) == 0) && (*(int *)(iVar3 + 0x48) == 0)) {
    iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x58))
                      (QGuiApplicationPrivate::platform_integration,this);
    *(int *)(iVar3 + 0x44) = iVar1;
    if (iVar1 == 0) {
      iVar1 = QThread::currentThread();
      iVar2 = QObject::thread();
      if (iVar1 != iVar2) {
        local_24[0] = '\x01';
        local_24[1] = '\0';
        local_24[2] = '\0';
        local_24[3] = '\0';
        local_24[4] = -0x54;
        local_24[5] = '\0';
        local_24[6] = '\0';
        local_24[7] = '\0';
        local_1c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qoffscreensurface.cpp";
        local_18 = "void QOffscreenSurface::create()";
        local_14 = "default";
        QMessageLogger::warning
                  (local_24,
                   "Attempting to create QWindow-based QOffscreenSurface outside the gui thread. Expect failures."
                  );
      }
      this_00 = operator_new(0x14);
      QWindow::QWindow(this_00,*(QScreen **)(iVar3 + 0x50));
      *(undefined4 *)(iVar3 + 0x48) = this_00;
      FUN_41ae6bdc(&QGuiApplicationPrivate::window_list,(undefined4 *)(iVar3 + 0x48));
      QWindow::setSurfaceType(*(QWindow **)(iVar3 + 0x48),1);
      QWindow::setFormat(*(QSurfaceFormat **)(iVar3 + 0x48));
      QWindow::setGeometry(*(int *)(iVar3 + 0x48),0,0,*(int *)(iVar3 + 0x54));
      QWindow::create(*(QWindow **)(iVar3 + 0x48));
    }
  }
  return;
}
