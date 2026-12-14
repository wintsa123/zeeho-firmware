// 功能：BaseWidget::button_click_logo：logo 按钮点击处理；输出带时间戳日志 [BaseWidget] ... button_click_logo 后，调用 this+0x44 对象 vtable+0xdc 的点击处理接口。
// 名称：button_click_logo
// 地址：0xfe4ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_click_logo() */

void __thiscall BaseWidget::button_click_logo(BaseWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x627;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::button_click_logo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x627);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_click_logo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_click_logo");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  (**(code **)(**(int **)(this + 0x44) + 0xdc))();
  return;
}
