// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFont::QFont、QGraphicsItem::parentWidget、QGraphicsScene::font、QGraphicsWidget::font、QFont::~QFont，操作全局量 LAB_4197f8ea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197f8ac
// 地址：0x4197f8ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFont * FUN_4197f8ac(QFont *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  QFont *local_18;
  int local_14;

  iVar3 = *(int *)(param_2 + 0xb4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + -8;
  }
  local_18 = param_1;
  local_14 = param_2;
  QFont::QFont(param_1);
  iVar3 = QGraphicsItem::parentWidget((QGraphicsItem *)(iVar3 + 8));
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 0x3c) == 0) goto LAB_4197f8ea;
    QGraphicsScene::font();
  }
  else {
    QGraphicsWidget::font();
  }
  uVar1 = *(undefined4 *)param_1;
  *(QFont **)param_1 = local_18;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_14;
  local_18 = (QFont *)uVar1;
  local_14 = uVar2;
  QFont::~QFont((QFont *)&local_18);
LAB_4197f8ea:
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}
