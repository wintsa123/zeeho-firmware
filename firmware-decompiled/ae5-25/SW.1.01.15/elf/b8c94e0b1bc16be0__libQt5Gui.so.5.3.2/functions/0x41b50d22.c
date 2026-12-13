// 功能：构造 QDistanceField 对象。
// 名称：QDistanceField
// 地址：0x41b50d22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::QDistanceField(int, int) */

QDistanceField * __thiscall
QDistanceField::QDistanceField(QDistanceField *this,int param_1,int param_2)

{
  int iVar1;
  int local_10;
  int iStack_c;

  local_10 = param_1;
  iStack_c = param_2;
  iVar1 = QDistanceFieldData::create((QSize *)&local_10);
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc();
  }
  return this;
}
