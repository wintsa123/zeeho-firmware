// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::maybeSpace 的调用。
// 名称：RightOperator
// 地址：0x11f4f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::RightOperator(QSharedPointer<OperatorWidget>) */

void Music::RightOperator(Music *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x115;
  local_1c = "../Menu/Music/Music.cpp";
  local_18 = "virtual void Music::RightOperator(QSharedPointer<OperatorWidget>)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
  QTextStream::operator<<(*(QTextStream **)pQVar1,*(uint *)(param_1 + 0x44));
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x98));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RightOperator");
  QDebug::operator<<(pQVar1,0x115);
  QDebug::~QDebug(aQStack_28);
  QWidget::hide();
  if (*(int *)(param_1 + 0x98) == 2) {
    if (*(int *)(param_1 + 0x44) == 1) {
      PlayPauseSig(param_1,param_1 + 0xa4);
    }
    else {
      PlayStartSig(param_1,param_1 + 0xa4);
    }
  }
  return;
}
