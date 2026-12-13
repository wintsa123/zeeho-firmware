// 功能：构造 QDistanceField 对象。
// 名称：QDistanceField
// 地址：0x41b50d3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::QDistanceField() */

QDistanceField * __thiscall QDistanceField::QDistanceField(QDistanceField *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x18);
  *(undefined4 **)this = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  FUN_41ade9bc();
  return this;
}
