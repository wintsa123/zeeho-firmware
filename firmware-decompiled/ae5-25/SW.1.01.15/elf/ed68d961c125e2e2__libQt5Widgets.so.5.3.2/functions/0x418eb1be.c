// 功能：QMenu：处理定时器事件。
// 名称：timerEvent
// 地址：0x418eb1be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::timerEvent(QTimerEvent*) */

void QMenu::timerEvent(QTimerEvent *param_1)

{
  int in_r1;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *local_14 [2];

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(in_r1 + 0xc);
  pbVar2 = *(byte **)(iVar3 + 0x130);
  if ((pbVar2 == (byte *)0x0) || (iVar1 != *(int *)(pbVar2 + 8))) {
    if (iVar1 == *(int *)(iVar3 + 300)) {
      QBasicTimer::stop();
      internalDelayedPopup((QMenu *)param_1);
    }
    else if (*(int *)(iVar3 + 0x170) == iVar1) {
      QObject::killTimer((int)param_1);
      *(undefined4 *)(iVar3 + 0x170) = 0;
      internalSetSloppyAction((QMenu *)param_1);
    }
    else if (iVar1 == *(int *)(iVar3 + 0x144)) {
      local_14[0] = *(undefined4 **)(iVar3 + 0x140);
      if (local_14[0] != &QArrayData::shared_null) {
        *(undefined4 **)(iVar3 + 0x140) = &QArrayData::shared_null;
        FUN_4186e0ca(local_14);
      }
    }
  }
  else {
    FUN_418eadb6(iVar3,(*pbVar2 & 0xf) >> 2,0,0,param_1);
    if ((**(byte **)(iVar3 + 0x130) & 3) == 0) {
      QBasicTimer::stop();
    }
  }
  return;
}
