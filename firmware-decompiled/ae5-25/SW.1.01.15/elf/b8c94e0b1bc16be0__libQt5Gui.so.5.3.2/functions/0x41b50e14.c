// 功能：构造 QDistanceField 对象。
// 名称：QDistanceField
// 地址：0x41b50e14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::QDistanceField(QDistanceField const&) */

QDistanceField * __thiscall
QDistanceField::QDistanceField(QDistanceField *this,QDistanceField *param_1)

{
  int iVar1;
  QDistanceFieldData *this_00;

  *(undefined4 *)this = 0;
  if (*(int *)param_1 != 0) {
    FUN_41ade9bc();
    this_00 = *(QDistanceFieldData **)this;
    *(undefined4 *)this = *(undefined4 *)param_1;
    if ((this_00 != (QDistanceFieldData *)0x0) && (iVar1 = FUN_41ad7834(this_00), iVar1 == 0)) {
      QDistanceFieldData::~QDistanceFieldData(this_00);
      operator_delete(this_00);
    }
  }
  return this;
}
