// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::horizontalScrollMode、QAbstractScrollArea::horizontalScrollBar、QAbstractSlider::value、QAbstractSlider::maximum、FUN_41934f2c，操作全局量 LAB_41930242，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419301c6
// 地址：0x419301c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419301c6(int param_1)

{
  int iVar1;
  QAbstractSlider *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_2c;
  int local_28;
  undefined4 local_24 [2];

  iVar1 = QAbstractItemView::horizontalScrollMode(*(QAbstractItemView **)(param_1 + 8));
  if (iVar1 == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x2b0);
    if (*(char *)(*(int *)(param_1 + 4) + 0x2a0) == '\0') {
      if ((iVar4 == 0) && (*(int *)(*(int *)(param_1 + 0x1c) + 4) != 0)) {
        pQVar2 = (QAbstractSlider *)
                 QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
        iVar1 = QAbstractSlider::value(pQVar2);
        iVar5 = *(int *)(*(int *)(param_1 + 0x1c) +
                         *(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4 +
                                 *(int *)(*(int *)(param_1 + 0x2c) + 0xc)) * 4 +
                        *(int *)(*(int *)(param_1 + 0x1c) + 0xc));
        pQVar2 = (QAbstractSlider *)
                 QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
        iVar1 = QAbstractSlider::maximum(pQVar2);
        iVar4 = *(int *)(param_1 + 0x1c);
        iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + iVar1 * 4 +
                        *(int *)(*(int *)(param_1 + 0x2c) + 0xc));
        goto LAB_41930242;
      }
    }
    else if ((iVar4 == 1) && (local_2c = *(int *)(*(int *)(param_1 + 0x20) + 4), local_2c != 0)) {
      local_2c = local_2c + -1;
      local_28 = iVar1;
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
      local_24[0] = QAbstractSlider::value(pQVar2);
      piVar3 = (int *)FUN_41934f2c(&local_28,local_24,&local_2c);
      iVar5 = *(int *)(*(int *)(param_1 + 0x20) + *piVar3 * 4 +
                      *(int *)(*(int *)(param_1 + 0x20) + 0xc));
      local_28 = iVar1;
      pQVar2 = (QAbstractSlider *)
               QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
      local_24[0] = QAbstractSlider::maximum(pQVar2);
      piVar3 = (int *)FUN_41934f2c(&local_28,local_24,&local_2c);
      iVar4 = *(int *)(param_1 + 0x20);
      iVar1 = *piVar3;
LAB_41930242:
      iVar4 = *(int *)(iVar4 + iVar1 * 4 + *(int *)(iVar4 + 0xc));
      iVar1 = FUN_41934f44(*(undefined4 *)(param_1 + 8));
      if (iVar1 != 0) {
        iVar5 = iVar4 - iVar5;
      }
      return iVar5;
    }
  }
  iVar1 = FUN_41934f44(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    pQVar2 = (QAbstractSlider *)
             QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar1 = QAbstractSlider::value(pQVar2);
    return iVar1;
  }
  pQVar2 = (QAbstractSlider *)
           QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
  iVar1 = QAbstractSlider::maximum(pQVar2);
  pQVar2 = (QAbstractSlider *)
           QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
  iVar4 = QAbstractSlider::value(pQVar2);
  return iVar1 - iVar4;
}
