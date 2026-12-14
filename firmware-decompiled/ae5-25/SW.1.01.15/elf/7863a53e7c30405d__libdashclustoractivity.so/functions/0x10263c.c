// 功能：BaseWidget::slots_power_100：电量偏离 100 的显示槽；计算 param-100，正偏离（上限 100）经 vtable+0x1a8 传出，负偏离的绝对值（上限 100）经 vtable+0x1ac 传出，0xff 按 0 处理。
// 名称：slots_power_100
// 地址：0x10263c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_power_100(int) */

void __thiscall BaseWidget::slots_power_100(BaseWidget *this,int param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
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
  uStack_38 = 0xce9;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_power_100(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xce9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_power_100");
  QString::QString(aQStack_44,"===|slots_power_100: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  piVar2 = *(int **)(this + 0x44);
  if (param_1 == 0xff) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + -100;
    if (100 < iVar3) {
      iVar3 = 100;
LAB_00102736:
      pcVar4 = *(code **)(*piVar2 + 0x1a8);
      goto LAB_0010273c;
    }
    if (iVar3 < -100) {
      iVar3 = -100;
    }
    else if (0 < iVar3) goto LAB_00102736;
  }
  iVar3 = -iVar3;
  pcVar4 = *(code **)(*piVar2 + 0x1ac);
LAB_0010273c:
  (*pcVar4)(piVar2,iVar3);
  return;
}
