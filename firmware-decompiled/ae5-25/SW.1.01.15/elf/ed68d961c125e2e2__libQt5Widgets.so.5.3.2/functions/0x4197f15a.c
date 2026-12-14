// 功能：实现 insertActions：设置、写入或发送数据；调用 QGraphicsWidget::insertActions、insertAction，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：insertActions
// 地址：0x4197f15a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::insertActions(QAction*, QList<QAction*>) */

void __thiscall QGraphicsWidget::insertActions(QGraphicsWidget *this,QAction *param_1,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  while( true ) {
    iVar1 = *param_3;
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar2) break;
    iVar3 = *(int *)(iVar1 + 8) + iVar2;
    iVar2 = iVar2 + 1;
    insertAction(this,param_1,*(QAction **)(iVar1 + iVar3 * 4 + 0x10));
  }
  return;
}
