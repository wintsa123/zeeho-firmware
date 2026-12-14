// 功能：BaseWidget::button_click_re：返回键处理；CFmoto_Ride 对象可见时调用 Get_CFmoto_Ride(对象,0)；否则在详情对话框故障页先隐藏详情/故障点击弹窗；焦点标志 this[0x25a]==0 时按 vtable+0xd8 结果执行 slots_button_clicked_back，否则经 vtable+0x504 收起并清 this[0x25a]。
// 名称：button_click_re
// 地址：0x10ce98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_click_re() */

void __thiscall BaseWidget::button_click_re(BaseWidget *this)

{
  CFmoto_Ride *this_00;
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = *(CFmoto_Ride **)(this + 0x74);
  if ((this_00 != (CFmoto_Ride *)0x0) && (this_00[0x19] != (CFmoto_Ride)0x0)) {
    CFmoto_Ride::Get_CFmoto_Ride(this_00,0);
    return;
  }
  if (*(char *)(*(int *)(this + 0x48) + 0x126) != '\0') {
    local_3c = 1;
    if (*(char *)(*(int *)(this + 0x48) + 0x125) != '\0') {
      local_38 = 0x5df;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::button_click_re()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5df);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"button_click_re");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|button_click_re 1");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
      BaseDialog::hideDetails(*(BaseDialog **)(this + 0x48));
      BaseDialog::hideFaultClick();
      return;
    }
    local_38 = 0x5e5;
    local_34 = "../../../baseview/basewidget.cpp";
    local_30 = "void BaseWidget::button_click_re()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5e5);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"button_click_re");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|button_click_re 4");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QDateTime::~QDateTime(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    iVar1 = BaseDialog::hideFaultClick();
    if (iVar1 != 0) {
      return;
    }
  }
  if (this[0x25a] == (BaseWidget)0x0) {
    iVar1 = (**(code **)(**(int **)(this + 0x44) + 0xd8))();
    if (iVar1 == 0) {
      slots_button_clicked_back(this);
    }
    else {
      local_3c = 1;
      local_38 = 0x5f1;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::button_click_re()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5f1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"button_click_re");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|3");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDateTime::~QDateTime(aQStack_48);
      QDebug::~QDebug(aQStack_4c);
    }
  }
  else {
    (**(code **)(**(int **)(this + 0x44) + 0x504))();
    this[0x25a] = (BaseWidget)0x0;
  }
  return;
}
