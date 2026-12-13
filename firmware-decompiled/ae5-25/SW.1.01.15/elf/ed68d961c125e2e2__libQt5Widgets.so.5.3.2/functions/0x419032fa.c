// 功能：功能未能确认；可见调用方 QToolBox::isItemEnabled。
// 名称：FUN_419032fa
// 地址：0x419032fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419032fa(int param_1,int param_2)

{
  int iVar1;

  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x124);
    if (param_2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined4 *)(iVar1 + (param_2 + *(int *)(iVar1 + 8)) * 4 + 0x10);
    }
  }
  return 0;
}
