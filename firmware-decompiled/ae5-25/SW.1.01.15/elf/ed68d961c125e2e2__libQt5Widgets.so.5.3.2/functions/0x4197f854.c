// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPalette::QPalette、QGraphicsItem::parentWidget、QGraphicsScene::palette、QGraphicsWidget::palette、QPalette::~QPalette，操作全局量 LAB_4197f88e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197f854
// 地址：0x4197f854
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPalette * FUN_4197f854(QPalette *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  QPalette *local_18;
  int local_14;

  iVar2 = *(int *)(param_2 + 0xb4);
  if (iVar2 != 0) {
    iVar2 = iVar2 + -8;
  }
  local_18 = param_1;
  local_14 = param_2;
  QPalette::QPalette(param_1);
  iVar2 = QGraphicsItem::parentWidget((QGraphicsItem *)(iVar2 + 8));
  if (iVar2 == 0) {
    if (*(int *)(param_2 + 0x3c) == 0) goto LAB_4197f88e;
    QGraphicsScene::palette();
  }
  else {
    QGraphicsWidget::palette();
  }
  *(int *)(param_1 + 4) = local_14;
  uVar1 = *(undefined4 *)param_1;
  *(QPalette **)param_1 = local_18;
  local_18 = (QPalette *)uVar1;
  QPalette::~QPalette((QPalette *)&local_18);
LAB_4197f88e:
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xf;
  return param_1;
}
