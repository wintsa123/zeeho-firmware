// 功能：QGraphicsItem：设置 PanelModality。
// 名称：setPanelModality
// 地址：0x41954e2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setPanelModality(QGraphicsItem::PanelModality) */

void QGraphicsItem::setPanelModality
               (QGraphicsItem *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x9c);
  if (iVar3 != param_2) {
    iVar1 = isPanel(param_1);
    if (((iVar1 == 0) || (*(int *)(*(int *)(param_1 + 4) + 0x3c) == 0)) ||
       (iVar1 = isVisible(param_1), iVar1 == 0)) {
      iVar1 = 0;
    }
    else if (param_2 == 0) {
      FUN_4196bc4c(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x3c) + 4),param_1);
    }
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(iVar2 + 0x9c) = param_2;
    if ((iVar1 != 0) && (param_2 != 0)) {
      FUN_4196baba(*(undefined4 *)(*(int *)(iVar2 + 0x3c) + 4),param_1,iVar3,param_4);
      return;
    }
  }
  return;
}
