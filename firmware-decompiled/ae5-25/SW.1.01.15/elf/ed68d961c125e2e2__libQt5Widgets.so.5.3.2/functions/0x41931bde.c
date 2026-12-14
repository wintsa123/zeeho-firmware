// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::horizontalScrollMode、QAbstractScrollArea::horizontalScrollBar、FUN_41931a0e、QAbstractSlider::setSingleStep、QAbstractSlider::setPageStep，操作全局量 LAB_41931c1e、LAB_4185efac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41931bde
// 地址：0x41931bde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41931bde(int param_1,int *param_2)

{
  QAbstractSlider *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar2 = QAbstractItemView::horizontalScrollMode(*(QAbstractItemView **)(param_1 + 8));
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(iVar2 + 0x2b0) == 1) {
      if (*(char *)(iVar2 + 0x2a0) != '\0') {
        piVar4 = (int *)(param_1 + 0x20);
LAB_41931c1e:
        iVar3 = *(int *)(*piVar4 + 4) + -1;
        if (iVar3 < 1) {
          pQVar1 = (QAbstractSlider *)
                   QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
          iVar3 = 0;
        }
        else {
          iVar5 = *(int *)(*(int *)(iVar2 + 0x150) + 0x14);
          iVar2 = FUN_41931a0e(param_1,(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 1,
                               *(undefined4 *)(param_1 + 0xc),*(undefined1 *)(iVar2 + 0x2a0));
          pQVar1 = (QAbstractSlider *)
                   QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
          QAbstractSlider::setSingleStep(pQVar1,1);
          pQVar1 = (QAbstractSlider *)
                   QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
          QAbstractSlider::setPageStep(pQVar1,iVar2);
          pQVar1 = (QAbstractSlider *)
                   QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
          iVar3 = iVar3 - iVar2;
        }
        goto LAB_4185efac;
      }
    }
    else if ((*(int *)(iVar2 + 0x2b0) == 0) && (*(char *)(iVar2 + 0x2a0) == '\0')) {
      piVar4 = (int *)(param_1 + 0x2c);
      goto LAB_41931c1e;
    }
  }
  pQVar1 = (QAbstractSlider *)
           QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
  QAbstractSlider::setSingleStep(pQVar1,*(int *)(*(int *)(param_1 + 4) + 0x2a4) + *param_2);
  pQVar1 = (QAbstractSlider *)
           QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x150) + 0x14);
  QAbstractSlider::setPageStep(pQVar1,(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1);
  pQVar1 = (QAbstractSlider *)
           QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x150) + 0x14);
  iVar3 = *(int *)(param_1 + 0xc) - ((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1);
LAB_4185efac:
  QAbstractSlider::setRange(pQVar1,0,iVar3);
  return;
}
