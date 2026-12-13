// 功能：功能未能确认；可见对 QVariant::cmp 的调用。
// 名称：FUN_418c1466
// 地址：0x418c1466
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c1466(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QVariant::cmp((QVariant *)(param_1 + 0x110));
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(*(int *)(param_1 + 0x10c) + 4) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
