// 功能：当主题编号变化且原编号不为 3 时，调用 Widget::changeTheme（虚表 +0xc8），保存返回的主题对象，再调用该对象的 initViewUi（同为 +0xc8）并刷新数据。
// 名称：slots_theme_chage
// 地址：0x10cb48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_theme_chage(int) */

void __thiscall BaseWidget::slots_theme_chage(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0x2df;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::slots_theme_chage(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2df);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_theme_chage");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"theme_inst/cur_page:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  if ((*(int *)(this + 0x198) != param_1) && (*(int *)(this + 0x198) != 3)) {
    *(int *)(this + 0x198) = param_1;
    if (*(int *)(this + 0x44) != 0) {
      QWidget::hide();
    }
    local_38 = (char *)0x80000000;
    local_40 = 0;
    uVar2 = (**(code **)(*(int *)this + 200))(this,param_1 & 0xff,(QVariant *)&local_40);
    *(undefined4 *)(this + 0x44) = uVar2;
    QVariant::~QVariant((QVariant *)&local_40);
    (**(code **)(**(int **)(this + 0x44) + 200))();
    if (this[0x260] == (BaseWidget)0x0) {
      QWidget::show();
    }
    refreshData(this);
  }
  return;
}
