// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_41971888、QGraphicsWidget::focusWidget、FUN_4196a170、QFocusEvent::QFocusEvent，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4196a64c
// 地址：0x4196a64c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a64c(int param_1,QGraphicsWidget *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  QGraphicsWidget *pQVar3;
  int iStack_20;
  QGraphicsWidget *pQStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (**(uint **)(param_1 + 200) < 2) {
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = param_2;
  }
  else {
    puVar1 = (undefined4 *)FUN_41971888(param_1 + 200,0x7fffffff,1);
    *puVar1 = param_2;
  }
  iVar2 = QGraphicsWidget::focusWidget(param_2);
  if (iVar2 == 0) {
    if (param_2 == (QGraphicsWidget *)0x0) {
      pQVar3 = (QGraphicsWidget *)0x0;
    }
    else {
      pQVar3 = param_2 + 8;
    }
    FUN_4196a170(param_1,pQVar3);
    if ((*(int *)(param_1 + 0xa8) != 0) &&
       (*(int *)(*(int *)(param_1 + 200) + 0xc) - *(int *)(*(int *)(param_1 + 200) + 8) == 1)) {
      QFocusEvent::QFocusEvent((QFocusEvent *)&iStack_20,9,4);
      FUN_41969706(param_1,*(undefined4 *)(param_1 + 0xa8),(QFocusEvent *)&iStack_20);
      QFocusEvent::~QFocusEvent((QFocusEvent *)&iStack_20);
    }
  }
  else {
    QGraphicsItem::setFocus((QGraphicsItem *)(iVar2 + 8),4);
  }
  if (param_2 != (QGraphicsWidget *)0x0) {
    param_2 = param_2 + 8;
  }
  FUN_4196a048(param_1,param_2,0);
  return;
}
