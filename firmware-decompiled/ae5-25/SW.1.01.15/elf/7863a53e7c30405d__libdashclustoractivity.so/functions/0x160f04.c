// 功能：传输完成槽：界面可见且处于升级状态时置状态 2，调用 transferProgress(100) 并刷新界面。
// 名称：slot_transferFinish
// 地址：0x160f04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::slot_transferFinish() */

void __thiscall Upgrade::slot_transferFinish(Upgrade *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1b0;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::slot_transferFinish()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0xcc]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_transferFinish");
  QDebug::operator<<(pQVar1,0x1b0);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if ((iVar2 != 0) && (this[0xcc] != (Upgrade)0x0)) {
    *(undefined4 *)(this + 0xa0) = 2;
    transferProgress(this,100);
    QWidget::update();
  }
  return;
}
