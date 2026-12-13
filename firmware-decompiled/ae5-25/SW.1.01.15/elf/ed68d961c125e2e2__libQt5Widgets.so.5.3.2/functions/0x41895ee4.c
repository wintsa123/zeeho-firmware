// 功能：功能未能确认；可见对 QWidgetPrivate::createExtra 的调用。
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
