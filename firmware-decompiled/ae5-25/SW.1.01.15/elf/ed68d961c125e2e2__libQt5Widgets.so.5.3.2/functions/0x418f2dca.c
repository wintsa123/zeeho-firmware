// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_418f2dca
// 地址：0x418f2dca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_418f2dca(QVariant *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = (**(code **)(**(int **)(param_2 + 4) + 0xdc))(*(int **)(param_2 + 4),param_3);
  QVariant::QVariant(param_1,(double)CONCAT44(extraout_s1,uVar1));
  return param_1;
}
