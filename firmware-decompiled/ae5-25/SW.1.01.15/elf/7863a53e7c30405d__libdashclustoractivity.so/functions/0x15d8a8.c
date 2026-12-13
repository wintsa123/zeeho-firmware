// 功能：DownloadUpgrade slot_downloadFailed 中可见隐藏控件、请求重绘，间接调用目标待核。
// 名称：slot_downloadFailed
// 地址：0x15d8a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::slot_downloadFailed() */

void __thiscall DownloadUpgrade::slot_downloadFailed(DownloadUpgrade *this)

{
  QDebug *pQVar1;
  int *piVar2;
  code *pcVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x9d;
  local_24 = "../Menu/Upgrade/downloadupgrade.cpp";
  local_20 = "void DownloadUpgrade::slot_downloadFailed()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_downloadFailed");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_downloadFailed");
  QDebug::operator<<(pQVar1,0x9d);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0xa8) != 0) {
    QWidget::hide();
  }
  *(undefined4 *)(this + 0xa0) = 2;
  piVar2 = *(int **)(*(int *)(this + 4) + 8);
  pcVar3 = *(code **)(*piVar2 + 0x508);
  QString::QString((QString *)&local_2c,":/res/upgrade/bg.png");
  (*pcVar3)(piVar2,1,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  QWidget::update();
  return;
}
