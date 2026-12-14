// 功能：BaseWidget::slots_password_ui：密码界面槽；param_1==1 时置 this[0x1bb]=1 并以 this、this 为参数调用本对象虚表偏移 0x110 的接口。
// 名称：slots_password_ui
// 地址：0x106d44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_password_ui(int) */

void __thiscall BaseWidget::slots_password_ui(BaseWidget *this,int param_1)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xf67;
  local_1c = "../../../baseview/basewidget.cpp";
  local_18 = "void BaseWidget::slots_password_ui(int)";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"slots_password_ui");
  QDebug::operator<<(this_00,param_1);
  QDebug::~QDebug(aQStack_28);
  if (param_1 == 1) {
    this[0x1bb] = (BaseWidget)0x1;
    (**(code **)(*(int *)this + 0x110))(this,this);
  }
  return;
}
