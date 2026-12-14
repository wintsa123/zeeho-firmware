// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QAbstractButton::setDown、QMenu::setNoReplayFor、FUN_418f0bbc、QtSharedPointer::ExternalRefCountData::getAndRef，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f0e66
// 地址：0x418f0e66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f0e66(QAbstractButton *param_1,int param_2)

{
  QWidget *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QMenu *this;
  int iVar4;
  QObject *this_00;
  int iVar5;
  QPoint aQStack_30 [8];
  undefined4 uStack_28;
  QObject *pQStack_24;

  if (param_2 == 0) {
    iVar4 = *(int *)(param_1 + 4);
    if ((iVar4 == 0) || (iVar5 = FUN_4186e0fe(iVar4 + 0x134), iVar5 == 0)) {
      return;
    }
    QAbstractButton::setDown(param_1,true);
  }
  else {
    if (param_2 != 1) {
      return;
    }
    iVar4 = *(int *)(param_1 + 4);
  }
  if ((int)((uint)*(byte *)(iVar4 + 0x110) << 0x1b) < 0) {
    iVar5 = iVar4 + 0x134;
    pQVar1 = (QWidget *)FUN_4186e0fe(iVar5);
    if (pQVar1 != (QWidget *)0x0) {
      this_00 = *(QObject **)(iVar4 + 4);
      QMenu::setNoReplayFor(pQVar1);
      FUN_418f0bbc(aQStack_30,iVar4);
      uStack_28 = 0;
      if (this_00 != (QObject *)0x0) {
        uStack_28 = QtSharedPointer::ExternalRefCountData::getAndRef(this_00);
      }
      pQStack_24 = this_00;
      iVar2 = FUN_4186e0fe(iVar5);
      uVar3 = FUN_4186e0fe(&uStack_28);
      FUN_4186e10c(*(int *)(iVar2 + 4) + 0x150,uVar3);
      *(byte *)(iVar4 + 0x13c) = *(byte *)(iVar4 + 0x13c) | 0x10;
      this = (QMenu *)FUN_4186e0fe(iVar5);
      QMenu::exec(this,aQStack_30,(QAction *)0x0);
      iVar5 = FUN_4186e0fe(&uStack_28);
      if (iVar5 != 0) {
        *(byte *)(iVar4 + 0x13c) = *(byte *)(iVar4 + 0x13c) & 0xef;
        QAbstractButton::setDown((QAbstractButton *)this_00,false);
      }
      FUN_4186e0e4(&uStack_28);
    }
  }
  return;
}
