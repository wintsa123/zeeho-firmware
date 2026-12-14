// 功能：BaseWidget::slots_power_num：电量数值显示槽；0xffff 显示 "--"，否则以 %1.%2 将 param/10 与 param%10 拼成一位小数文本，经 vtable+0x1a4 更新界面。
// 名称：slots_power_num
// 地址：0x1023f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_power_num(int) */

void __thiscall BaseWidget::slots_power_num(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  QString *this_00;
  int *piVar3;
  code *pcVar4;
  undefined2 uVar6;
  undefined4 uVar5;
  QDebug aQStack_54 [4];
  RefCount *local_50;
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0xcdf;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_power_num(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  this_00 = aQStack_4c;
  QString::QString(this_00,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xcdf);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_power_num");
  QString::QString(aQStack_44,"===|slots_power_num: %1");
  uVar6 = 0;
  QString::arg((QString *)&local_40,aQStack_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(this_00);
  QDateTime::~QDateTime((QDateTime *)&local_50);
  QDebug::~QDebug(aQStack_54);
  local_50 = (RefCount *)&QArrayData::shared_null;
  if (param_1 == 0xffff) {
    QString::QString((QString *)&local_40,"--");
    pRVar1 = local_40;
    local_40 = local_50;
    local_50 = pRVar1;
    this_00 = (QString *)&local_40;
  }
  else {
    QString::QString(this_00,"%1.%2");
    QString::number((int)aQStack_48,param_1 / 10);
    uVar5 = CONCAT22(uVar6,0x20);
    QString::arg(aQStack_44,this_00,aQStack_48,0,uVar5);
    uVar6 = (undefined2)((uint)uVar5 >> 0x10);
    QString::number((int)&local_40,param_1 % 10);
    QString::arg((QString *)&local_3c,aQStack_44,(QString *)&local_40,0,CONCAT22(uVar6,0x20));
    pRVar1 = local_3c;
    local_3c = local_50;
    local_50 = pRVar1;
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
  }
  QString::~QString(this_00);
  piVar3 = *(int **)(this + 0x44);
  pcVar4 = *(code **)(*piVar3 + 0x1a4);
  local_3c = local_50;
  QtPrivate::RefCount::ref(local_50);
  (*pcVar4)(piVar3,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_50);
  return;
}
