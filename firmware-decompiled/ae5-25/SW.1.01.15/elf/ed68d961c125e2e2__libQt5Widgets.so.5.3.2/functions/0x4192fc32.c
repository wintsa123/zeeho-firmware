// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::verticalScrollMode、QAbstractScrollArea::verticalScrollBar、QAbstractSlider::value，操作全局量 LAB_41934ec2、LAB_4192fc7a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192fc32
// 地址：0x4192fc32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192fc32(int param_1)

{
  int iVar1;
  QAbstractSlider *pQVar2;
  int iVar3;

  iVar1 = QAbstractItemView::verticalScrollMode(*(QAbstractItemView **)(param_1 + 8));
  if (iVar1 != 0) {
LAB_41934ec2:
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar1 = QAbstractSlider::value(pQVar2);
    return iVar1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x2b0);
  if (*(char *)(*(int *)(param_1 + 4) + 0x2a0) == '\0') {
    if ((iVar1 != 1) || (*(int *)(*(int *)(param_1 + 0x1c) + 4) == 0)) goto LAB_41934ec2;
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar1 = QAbstractSlider::value(pQVar2);
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar1 <= *(int *)(iVar3 + 4)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1c) +
                       *(int *)(iVar3 + iVar1 * 4 + *(int *)(iVar3 + 0xc)) * 4 +
                      *(int *)(*(int *)(param_1 + 0x1c) + 0xc));
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x2a4);
      goto LAB_4192fc7a;
    }
  }
  else {
    if ((iVar1 != 0) || (*(int *)(*(int *)(param_1 + 0x20) + 4) == 0)) goto LAB_41934ec2;
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar1 = QAbstractSlider::value(pQVar2);
    iVar3 = *(int *)(param_1 + 0x20);
    if (iVar1 < *(int *)(iVar3 + 4)) {
      iVar1 = *(int *)(iVar3 + iVar1 * 4 + *(int *)(iVar3 + 0xc));
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x2a4);
LAB_4192fc7a:
      return iVar1 - iVar3;
    }
  }
  return 0;
}
