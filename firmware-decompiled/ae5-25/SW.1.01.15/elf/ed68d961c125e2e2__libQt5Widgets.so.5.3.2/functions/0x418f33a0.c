// 功能：功能未能确认；可见对 QString::number、QString::toDouble 的调用。
// 名称：FUN_418f33a0
// 地址：0x418f33a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418f33a0(void)

{
  undefined4 in_r3;
  undefined4 uVar1;
  double in_d0;
  undefined4 uStack_c;

  uStack_c = in_r3;
  QString::number(in_d0,(char)&uStack_c,0x66);
  uVar1 = QString::toDouble((bool *)&uStack_c);
  FUN_4186e0ca(&uStack_c);
  return uVar1;
}
