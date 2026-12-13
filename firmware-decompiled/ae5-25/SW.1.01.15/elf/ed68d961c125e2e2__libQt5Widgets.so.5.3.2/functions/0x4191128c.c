// 功能：功能未能确认；可见对 qSmartMinSize 的调用。
// 名称：FUN_4191128c
// 地址：0x4191128c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetItem * FUN_4191128c(QWidgetItem *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_41911276(param_2);
  if (iVar1 == 0) {
    qSmartMinSize(param_1);
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}
