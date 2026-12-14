// 功能：SetupEqView::returnBtnClicked：发出 exitEqSig 退出信号，打印日志后调用 deleteLater 销毁 EQ 视图。
// 名称：returnBtnClicked
// 地址：0x7a284
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::returnBtnClicked() */

void __thiscall SetupEqView::returnBtnClicked(SetupEqView *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  exitEqSig(this);
  local_24 = 1;
  uStack_20 = 0x278;
  local_1c = "src/extendedview/setupeq.cpp";
  local_18 = "void SetupEqView::returnBtnClicked()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"returnBtnClicked");
  QDebug::~QDebug(aQStack_28);
  QObject::deleteLater();
  return;
}
