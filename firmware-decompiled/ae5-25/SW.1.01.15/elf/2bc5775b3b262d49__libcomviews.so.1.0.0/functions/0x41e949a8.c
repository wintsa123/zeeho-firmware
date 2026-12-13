// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::maybeSpace 的调用。
// 名称：customEvent
// 地址：0x41e949a8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::customEvent(QEvent*) */

void __thiscall BaseView::customEvent(BaseView *this,QEvent *param_1)

{
  QDebug *pQVar1;
  QTextStream *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x28;
  local_24 = "base/baseview.cpp";
  local_20 = "virtual void BaseView::customEvent(QEvent*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
  pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
  pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)(this + 0x18));
  QTextStream::operator<<(pQVar2,'\"');
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"customEvent");
  QTextStream::operator<<(*(QTextStream **)pQVar1,(uint)*(ushort *)(param_1 + 8));
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_30);
  (**(code **)(**(int **)(this + 0x1c) + 0x24))(*(int **)(this + 0x1c),param_1);
  return;
}
