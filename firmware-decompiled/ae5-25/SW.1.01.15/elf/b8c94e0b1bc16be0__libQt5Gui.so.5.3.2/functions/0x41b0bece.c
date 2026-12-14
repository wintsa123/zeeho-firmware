// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QFontPrivate::QFontPrivate、FUN_41aefe48、FUN_41ad7834、QFontPrivate::~QFontPrivate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b0bece
// 地址：0x41b0bece
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0bece(int *param_1)

{
  QFontPrivate *this;
  int iVar1;
  QFontPrivate *this_00;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    this = operator_new(0x48);
    QFontPrivate::QFontPrivate(this,(QFontPrivate *)*param_1);
    FUN_41aefe48(this);
    iVar1 = FUN_41ad7834(*param_1);
    if ((iVar1 == 0) && (this_00 = (QFontPrivate *)*param_1, this_00 != (QFontPrivate *)0x0)) {
      QFontPrivate::~QFontPrivate(this_00);
      operator_delete(this_00);
    }
    *param_1 = (int)this;
  }
  return;
}
