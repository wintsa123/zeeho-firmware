// 功能：功能未能确认；可见对 QDistanceFieldData::QDistanceFieldData、QDistanceFieldData 的调用。
// 名称：FUN_41b53452
// 地址：0x41b53452
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b53452(int *param_1)

{
  QDistanceFieldData *this;
  int iVar1;
  QDistanceFieldData *this_00;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    this = operator_new(0x18);
    QDistanceFieldData::QDistanceFieldData(this,(QDistanceFieldData *)*param_1);
    FUN_41ade9bc(this);
    iVar1 = FUN_41ad7834(*param_1);
    if ((iVar1 == 0) &&
       (this_00 = (QDistanceFieldData *)*param_1, this_00 != (QDistanceFieldData *)0x0)) {
      QDistanceFieldData::~QDistanceFieldData(this_00);
      operator_delete(this_00);
    }
    *param_1 = (int)this;
  }
  return;
}
