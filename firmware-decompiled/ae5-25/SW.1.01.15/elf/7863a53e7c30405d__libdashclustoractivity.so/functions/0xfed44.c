// 功能：BaseWidget::button_long_click_up：上键长按动作；打日志后置 this[0x1ba]=1，调用 this+0x44 对象 vtable+0xe0 返回 iVar2，为 0 时取 QList<int> this+0x3c 中索引 this+0x1c8 的值：为 1（或 *(*(this+0x44)+0x28)!=0）调用 mcucom_set_trip1_clean(*(this+0x54))；为 2 时调用 mcucom_set_trip2_clean。
// 名称：button_long_click_up
// 地址：0xfed44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_long_click_up() */

void __thiscall BaseWidget::button_long_click_up(BaseWidget *this)

{
  QDebug *pQVar1;
  int iVar2;
  int *piVar3;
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
  uStack_30 = 0x66c;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::button_long_click_up()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x66c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_up");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"button_long_click_up");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  this[0x1ba] = (BaseWidget)0x1;
  iVar2 = (**(code **)(**(int **)(this + 0x44) + 0xe8))();
  if (iVar2 == 0) {
    piVar3 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
    if ((*piVar3 == 1) || (*(char *)(*(int *)(this + 0x44) + 0x28) != '\0')) {
      MCUCOMModule::mcucom_set_trip1_clean(*(int *)(this + 0x54));
    }
    else {
      piVar3 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
      if ((*piVar3 == 2) || (*(char *)(*(int *)(this + 0x44) + 0x28) != '\0')) {
        MCUCOMModule::mcucom_set_trip2_clean(*(int *)(this + 0x54));
      }
    }
  }
  return;
}
