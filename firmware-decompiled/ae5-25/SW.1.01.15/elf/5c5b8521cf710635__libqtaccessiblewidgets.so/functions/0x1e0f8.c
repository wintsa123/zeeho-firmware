// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001dcd8、QAbstractScrollArea::viewport、FUN_0001e776、QAbstractScrollArea::horizontalScrollBar、QWidget::isVisible，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e0f8
// 地址：0x1e0f8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e0f8(undefined4 *param_1,QWidget *param_2)

{
  QWidget *pQVar1;
  int iVar2;
  undefined4 *local_18;
  QWidget *local_14;

  *param_1 = &QListData::shared_null;
  local_18 = param_1;
  local_14 = param_2;
  FUN_0001dcd8(param_2);
  local_18 = (undefined4 *)QAbstractScrollArea::viewport();
  if (local_18 != (undefined4 *)0x0) {
    FUN_0001e776(param_1,&local_18);
  }
  FUN_0001dcd8(param_2);
  pQVar1 = (QWidget *)QAbstractScrollArea::horizontalScrollBar();
  if ((pQVar1 != (QWidget *)0x0) && (iVar2 = QWidget::isVisible(pQVar1), iVar2 != 0)) {
    local_14 = *(QWidget **)(*(int *)(pQVar1 + 4) + 8);
    FUN_0001e776(param_1,&local_14);
  }
  FUN_0001dcd8(param_2);
  pQVar1 = (QWidget *)QAbstractScrollArea::verticalScrollBar();
  if ((pQVar1 != (QWidget *)0x0) && (iVar2 = QWidget::isVisible(pQVar1), iVar2 != 0)) {
    local_14 = *(QWidget **)(*(int *)(pQVar1 + 4) + 8);
    FUN_0001e776(param_1,&local_14);
  }
  FUN_0001dcd8(param_2);
  local_14 = (QWidget *)QAbstractScrollArea::cornerWidget();
  if ((local_14 != (QWidget *)0x0) && (iVar2 = QWidget::isVisible(local_14), iVar2 != 0)) {
    FUN_0001e776(param_1,&local_14);
  }
  return param_1;
}
