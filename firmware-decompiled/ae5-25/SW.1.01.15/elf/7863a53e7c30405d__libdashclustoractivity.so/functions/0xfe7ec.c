// 功能：BaseWidget::button_long_click_en：En 键长按动作；打日志后置 this[0x1ba]=1，若 *(this+0x48) 的 0x126 或 0x124 字节为 0 则调用 this+0x44 对象 vtable+0xf0；否则若该对象 0x120 字段==3 则再打日志并调用 BaseDialog::showDetails(*(this+0x48))。
// 名称：button_long_click_en
// 地址：0xfe7ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_long_click_en() */

void __thiscall BaseWidget::button_long_click_en(BaseWidget *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x639;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::button_long_click_en()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x639);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_en");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_en");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  iVar2 = *(int *)(this + 0x48);
  this[0x1ba] = (BaseWidget)0x1;
  if ((*(char *)(iVar2 + 0x126) == '\0') || (*(char *)(iVar2 + 0x124) == '\0')) {
    (**(code **)(**(int **)(this + 0x44) + 0xf0))();
  }
  else if (*(int *)(iVar2 + 0x120) == 3) {
    local_38 = 0x63d;
    local_3c = 1;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "void BaseWidget::button_long_click_en()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x63d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_en");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,&DAT_00196905);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QDateTime::~QDateTime(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    BaseDialog::showDetails(*(BaseDialog **)(this + 0x48));
  }
  return;
}
