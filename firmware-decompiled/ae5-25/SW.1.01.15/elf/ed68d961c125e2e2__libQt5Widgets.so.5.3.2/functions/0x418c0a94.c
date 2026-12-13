// 功能：QAbstractSlider：处理定时器事件。
// 名称：timerEvent
// 地址：0x418c0a94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::timerEvent(QTimerEvent*) */

void __thiscall QAbstractSlider::timerEvent(QAbstractSlider *this,QTimerEvent *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;

  iVar4 = *(int *)(this + 4);
  if (*(int *)(param_1 + 0xc) != *(int *)(iVar4 + 0x128)) {
    return;
  }
  if (*(QObject **)(iVar4 + 300) != (QObject *)0x0) {
    QBasicTimer::start(iVar4 + 0x128,*(QObject **)(iVar4 + 300));
    *(undefined4 *)(iVar4 + 300) = 0;
  }
  iVar3 = *(int *)(iVar4 + 0x130);
  if (iVar3 == 3) {
    iVar3 = *(int *)(iVar4 + 0x108);
  }
  else {
    if (iVar3 != 4) goto LAB_4185e654;
    iVar3 = -*(int *)(iVar4 + 0x108);
  }
  iVar1 = FUN_418c0cf6(iVar4,iVar3);
  this = *(QAbstractSlider **)(iVar4 + 4);
  iVar3 = iVar1;
  piVar2 = (int *)QWidget::style((QWidget *)this);
  iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x1b,0,this,0,iVar3,unaff_r4,unaff_r5);
  if (iVar3 != 0) {
    if ((*(int *)(iVar4 + 0x114) + *(int *)(iVar4 + 0x108) * -2 < iVar1) &&
       (iVar1 < *(int *)(iVar4 + 0x114) + *(int *)(iVar4 + 0x108) * 2)) {
      *(undefined4 *)(iVar4 + 0x130) = 0;
      setSliderPosition((int)this);
      return;
    }
  }
  iVar3 = *(int *)(iVar4 + 0x130);
LAB_4185e654:
  triggerAction(this,iVar3);
  return;
}
