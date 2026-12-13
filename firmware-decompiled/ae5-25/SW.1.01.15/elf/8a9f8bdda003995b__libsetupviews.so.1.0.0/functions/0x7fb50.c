// 功能：SetupBtView：初始化 SetupBtView。
// 名称：initSetupBtView
// 地址：0x7fb50
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBtView::initSetupBtView(QRect) */

void SetupBtView::initSetupBtView(QRect *param_1)

{
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x1b;
  local_2c = "src/extendedview/setupbt.cpp";
  local_28 = "void SetupBtView::initSetupBtView(QRect)";
  local_24 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_38,"initSetupBtView");
  QDebug::~QDebug(aQStack_38);
  QWidget::setGeometry(param_1);
  return;
}
