// 功能：功能未能确认；可见对 QLayout::addChildWidget 的调用。
// 名称：FUN_418e52e6
// 地址：0x418e52e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e52e6(QLayout *param_1,QWidget *param_2)

{
  int iVar1;

  if (param_2 != (QWidget *)0x0) {
    QLayout::addChildWidget(param_1,param_2);
  }
  FUN_418e4bea(param_1 + 0x10,param_2);
  iVar1 = FUN_4188a94c(param_1 + 0x1d0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(param_1 + 0xdc);
    param_1[0x388] = (QLayout)0x1;
  }
                    /* WARNING: Could not recover jumptable at 0x418e531e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x30))(param_1);
  return;
}
