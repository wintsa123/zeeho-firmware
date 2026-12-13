// 功能：功能未能确认；可见对 QItemSelection::merge 的调用。
// 名称：FUN_41586130
// 地址：0x41586130
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586130(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x4c;
  QItemSelection::merge((QItemSelection *)(param_1 + 0x48),iVar2,*(undefined4 *)(param_1 + 0x54));
  iVar1 = FUN_41585700(iVar2);
  if (iVar1 == 0) {
    FUN_41585790(iVar2);
    return;
  }
  return;
}
