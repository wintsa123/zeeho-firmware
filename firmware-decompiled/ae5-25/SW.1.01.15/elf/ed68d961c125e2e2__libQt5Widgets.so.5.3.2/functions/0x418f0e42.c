// 功能：QPushButton：显示 Menu。
// 名称：showMenu
// 地址：0x418f0e42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::showMenu() */

void __thiscall QPushButton::showMenu(QPushButton *this)

{
  QWidget *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QMenu *this_00;
  int iVar4;
  QObject *this_01;
  int iVar5;
  QPoint aQStack_30 [8];
  undefined4 local_28;
  QObject *pQStack_24;

  iVar5 = *(int *)(this + 4);
  if ((iVar5 == 0) || (iVar4 = FUN_4186e0fe(iVar5 + 0x134), iVar4 == 0)) {
    return;
  }
  QAbstractButton::setDown((QAbstractButton *)this,true);
  if ((int)((uint)*(byte *)(iVar5 + 0x110) << 0x1b) < 0) {
    iVar4 = iVar5 + 0x134;
    pQVar1 = (QWidget *)FUN_4186e0fe(iVar4);
    if (pQVar1 != (QWidget *)0x0) {
      this_01 = *(QObject **)(iVar5 + 4);
      QMenu::setNoReplayFor(pQVar1);
      FUN_418f0bbc(aQStack_30,iVar5);
      local_28 = 0;
      if (this_01 != (QObject *)0x0) {
        local_28 = QtSharedPointer::ExternalRefCountData::getAndRef(this_01);
      }
      pQStack_24 = this_01;
      iVar2 = FUN_4186e0fe(iVar4);
      uVar3 = FUN_4186e0fe(&local_28);
      FUN_4186e10c(*(int *)(iVar2 + 4) + 0x150,uVar3);
      *(byte *)(iVar5 + 0x13c) = *(byte *)(iVar5 + 0x13c) | 0x10;
      this_00 = (QMenu *)FUN_4186e0fe(iVar4);
      QMenu::exec(this_00,aQStack_30,(QAction *)0x0);
      iVar4 = FUN_4186e0fe(&local_28);
      if (iVar4 != 0) {
        *(byte *)(iVar5 + 0x13c) = *(byte *)(iVar5 + 0x13c) & 0xef;
        QAbstractButton::setDown((QAbstractButton *)this_01,false);
      }
      FUN_4186e0e4(&local_28);
    }
  }
  return;
}
