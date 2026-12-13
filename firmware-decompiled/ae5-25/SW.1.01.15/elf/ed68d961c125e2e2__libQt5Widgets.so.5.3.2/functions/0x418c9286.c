// 功能：功能未能确认；可见对 QAbstractScrollArea::verticalScrollBar、QAbstractSlider::triggerAction 的调用。
// 名称：FUN_418c9286
// 地址：0x418c9286
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c9286(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QAbstractSlider *pQVar2;
  undefined4 extraout_r2;

  iVar1 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
  if (iVar1 == 0) {
    return;
  }
  pQVar2 = (QAbstractSlider *)
           QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 0x40));
  QAbstractSlider::triggerAction(pQVar2,param_2,extraout_r2,param_4);
  return;
}
