// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::createExtra，包含循环遍历，读写参数对象字段。
// 名称：FUN_41895ee4
// 地址：0x41895ee4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41895ee4(int param_1)

{
  int iVar1;
  int iVar2;
  QWidgetPrivate *this;

  for (iVar2 = *(int *)(param_1 + 4); iVar2 != 0; iVar2 = *(int *)(*(int *)(iVar2 + 4) + 8)) {
    this = *(QWidgetPrivate **)(iVar2 + 4);
    QWidgetPrivate::createExtra(this);
    iVar1 = *(int *)(this + 0x40);
    *(byte *)(iVar1 + 0x45) = *(byte *)(iVar1 + 0x45) | 1;
  }
  return;
}
