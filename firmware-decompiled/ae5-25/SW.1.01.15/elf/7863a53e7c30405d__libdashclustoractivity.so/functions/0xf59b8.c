// 功能：BaseTheme：更新 ACCLightState。
// 名称：updateACCLightState
// 地址：0xf59b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateACCLightState(int) */

void __thiscall BaseTheme::updateACCLightState(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x74) == 0) {
    return;
  }
  if (param_1 != 1) {
    if (param_1 == 2) {
      (**(code **)(*(int *)this + 0x4bc))();
      this[300] = (BaseTheme)0x0;
      goto LAB_000f59e4;
    }
    if (param_1 != 0) goto LAB_000f59e4;
  }
  (**(code **)(*(int *)this + 0x4b8))();
  this[300] = SUB41(param_1,0);
LAB_000f59e4:
  local_3c = 1;
  uStack_38 = 0x574;
  local_34 = "../../../baseview/basetheme.cpp";
  local_30 = "virtual void BaseTheme::updateACCLightState(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"updateACCLightState");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x574);
  QString::QString(aQStack_44,"===|updateACCLightState: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  return;
}
