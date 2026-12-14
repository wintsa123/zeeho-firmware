// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::isLayout、QGraphicsLayout::instantInvalidatePropagation，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41963204
// 地址：0x41963204
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963204(undefined4 param_1,QGraphicsLayoutItem *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = QGraphicsLayoutItem::isLayout(param_2);
  if (iVar1 != 0) {
    if (*(char *)(*(int *)(param_2 + 4) + 0x84) != '\0') {
      iVar1 = QGraphicsLayout::instantInvalidatePropagation();
      if (iVar1 != 0) {
        return;
      }
      (**(code **)(*(int *)param_2 + 0x18))(param_2);
    }
    iVar1 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = (**(code **)(*(int *)param_2 + 0x24))(param_2,iVar1);
      if (iVar2 != 0) {
        FUN_41963204(param_1,iVar2);
      }
    }
    *(undefined1 *)(*(int *)(param_2 + 4) + 0x84) = 1;
  }
  return;
}
