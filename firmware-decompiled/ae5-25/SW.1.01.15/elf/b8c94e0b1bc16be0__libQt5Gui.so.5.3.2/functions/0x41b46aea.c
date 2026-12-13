// 功能：功能未能确认；可见对 QBrush::QBrush 的调用。
// 名称：FUN_41b46aea
// 地址：0x41b46aea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b46aea(QBrush *param_1,QBrush *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 8) == 2) {
    uVar1 = FUN_41b4c9c0(param_3,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
    QBrush::QBrush(param_1,uVar1,1);
  }
  else {
    QBrush::QBrush(param_1,param_2);
  }
  return param_1;
}
