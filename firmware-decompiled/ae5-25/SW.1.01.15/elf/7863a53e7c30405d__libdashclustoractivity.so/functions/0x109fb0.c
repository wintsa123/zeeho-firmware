// 功能：输入非零且配置字节 +0x19 的位 6 置位时请求显示自动锁车指示，否则请求隐藏。
// 名称：slots_lamp_autolock_status
// 地址：0x109fb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_autolock_status(int) */

void __thiscall BaseWidget::slots_lamp_autolock_status(BaseWidget *this,int param_1)

{
  // 主题虚表 +0x4ec viewHideLockLight，五种视图 0xf65d8。
  // 主题虚表 +0x4e8 viewShowLockLight，五种视图 0xf64c8。
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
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
  uStack_38 = 0x1140;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_lamp_autolock_status(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1140);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_lamp_autolock_status");
  QString::QString(aQStack_44,"===|slots_lamp_autolock_status: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((param_1 == 0) ||
     (iVar2 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar2 + 0x19) << 0x19))) {
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 0x4ec);
  }
  else {
    pcVar3 = *(code **)(**(int **)(this + 0x44) + 0x4e8);
  }
  (*pcVar3)();
  return;
}
