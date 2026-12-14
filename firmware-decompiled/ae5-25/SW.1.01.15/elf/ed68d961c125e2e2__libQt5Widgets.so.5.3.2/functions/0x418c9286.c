// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractScrollArea::verticalScrollBar、QAbstractSlider::triggerAction，根据条件分支处理，读写参数对象字段。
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
