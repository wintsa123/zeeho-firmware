// 功能：BaseWidget::slots_lamp_acc_switch_status：ACC 开关状态槽；配置字 bit2 使能时经 vtable+0x4c0 显示开关状态，param_1==1 置 this[0x1d8]=1 并读取弹窗信息调用 slots_lamp_acc_function_status 与 slots_lamp_acc_dest_speed，否则清 0 并刷新 CCS/CSS 灯；未使能时用配置位恢复 this[0x1d8] 并同步 CCS/CSS 后调用 vtable+0x4bc。
// 名称：slots_lamp_acc_switch_status
// 地址：0x109a14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_acc_switch_status(int) */

void __thiscall BaseWidget::slots_lamp_acc_switch_status(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  ushort local_44 [4];
  uint local_3c;
  uint uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x10d6;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_acc_switch_status(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10d6);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_acc_switch_status");
  QString::QString(aQStack_48,"===|slots_lamp_acc_switch_status: %1");
  QString::arg((QString *)local_44,aQStack_48,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_44);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)local_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  iVar2 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar2 + 0x12) << 0x1d) < 0) {
    (**(code **)(**(int **)(this + 0x44) + 0x4c0))(*(int **)(this + 0x44),param_1);
    if (param_1 == 1) {
      this[0x1d8] = (BaseWidget)0x1;
      MCUCOMModule::mcucom_get_pilotlight_and_pop();
      slots_lamp_acc_function_status(this,(local_3c & 0xf) >> 2);
      slots_lamp_acc_dest_speed(this,local_3c >> 0x18);
    }
    else {
      this[0x1d8] = (BaseWidget)0x0;
      MCUCOMModule::mcucom_get_indicator_lamp();
      slots_lamp_ccs_light(this,uStack_38 >> 0xe & 3);
      MCUCOMModule::mcucom_get_cruise_shock();
      slots_lamp_css_speed(this,(uint)local_44[0]);
    }
  }
  else {
    this[0x1d8] = SUB41((*(byte *)(iVar2 + 0x12) & 7) >> 2,0);
    MCUCOMModule::mcucom_get_indicator_lamp();
    slots_lamp_ccs_light(this,uStack_38 >> 0xe & 3);
    MCUCOMModule::mcucom_get_cruise_shock();
    slots_lamp_css_speed(this,(uint)local_44[0]);
    (**(code **)(**(int **)(this + 0x44) + 0x4bc))();
  }
  return;
}
