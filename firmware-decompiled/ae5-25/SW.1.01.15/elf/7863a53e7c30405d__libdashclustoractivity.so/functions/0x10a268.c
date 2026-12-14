// 功能：BaseWidget::CustomKeyFunctionSet：自定义按键功能分派；功能码 7 经 vtable+0x4f0(host,param_2) 处理，10 调用 slots_muteSound，15 经 this 虚表+0xcc 调用，20 按 param_2 调用 slots_cutSound 或 slots_addSound，其余发 sig_CustomSetting 与 sig_CustomKey 信号。
// 名称：CustomKeyFunctionSet
// 地址：0x10a268
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::CustomKeyFunctionSet(int, bool) */

void __thiscall BaseWidget::CustomKeyFunctionSet(BaseWidget *this,int param_1,bool param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x1153;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::CustomKeyFunctionSet(int, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1153);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CustomKeyFunctionSet");
  QString::QString(aQStack_44,"===|CustomKeyFunctionSet: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 == 7) {
    (**(code **)(**(int **)(this + 0x44) + 0x4f0))(*(int **)(this + 0x44),param_2);
  }
  else if (param_1 == 10) {
    slots_muteSound(this);
  }
  else if (param_1 == 0xf) {
    (**(code **)(*(int *)this + 0xcc))(this);
  }
  else if (param_1 == 0x14) {
    if (param_2) {
      slots_cutSound(this);
    }
    else {
      slots_addSound(this);
    }
  }
  else {
    sig_CustomSetting(this,param_1);
    sig_CustomKey(this,param_1,param_2);
  }
  return;
}
