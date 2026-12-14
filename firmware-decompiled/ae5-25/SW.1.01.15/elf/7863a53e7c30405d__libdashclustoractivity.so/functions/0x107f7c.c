// 功能：BaseWidget::slots_charge_power：充电电量显示槽；param_1 为 0 或 0xffff 时输出 0；否则当配置字字节 10 不为 0x1b 时把 param_1 减去 0x7530，再统一经 vtable+0x4a8 传出。
// 名称：slots_charge_power
// 地址：0x107f7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_charge_power(int) */

void __thiscall BaseWidget::slots_charge_power(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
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
  uStack_38 = 0x1029;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_charge_power(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1029);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_charge_power");
  QString::QString(aQStack_44,"===|slots_charge_power: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((param_1 == 0xffff) || (param_1 == 0)) {
    piVar2 = *(int **)(this + 0x44);
    param_1 = 0;
    pcVar4 = *(code **)(*piVar2 + 0x4a8);
  }
  else {
    uVar6 = ConfigWord::GetInstance();
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    piVar2 = *(int **)(this + 0x44);
    bVar5 = *(char *)((int)uVar6 + 10) != '\x1b';
    if (bVar5) {
      iVar3 = param_1 + -0x7500;
    }
    if (bVar5) {
      param_1 = iVar3 + -0x30;
    }
    pcVar4 = *(code **)(*piVar2 + 0x4a8);
  }
  (*pcVar4)(piVar2,param_1);
  return;
}
