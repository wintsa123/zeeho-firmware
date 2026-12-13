// 功能：功能未能确认；可见对 QLayout::adoptLayout 的调用。
// 名称：FUN_41879c00
// 地址：0x41879c00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41879c00(int param_1,undefined4 param_2,undefined4 param_3,QLayout *param_4)

{
  int iVar1;

  if ((param_4 == (QLayout *)0x0) ||
     (iVar1 = QLayout::adoptLayout(*(QLayout **)(param_1 + 4),param_4), iVar1 == 0)) {
    return;
  }
  FUN_41879af2(param_1,param_2,param_3,param_4 + 8);
  return;
}
