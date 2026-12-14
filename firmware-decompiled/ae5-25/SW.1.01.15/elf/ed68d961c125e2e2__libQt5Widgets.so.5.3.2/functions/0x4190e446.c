// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QTextCursorPrivate::QTextCursorPrivate、FUN_4186dfd8、FUN_4186e09c、QTextCursorPrivate::~QTextCursorPrivate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4190e446
// 地址：0x4190e446
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190e446(int *param_1)

{
  QTextCursorPrivate *this;
  int iVar1;
  QTextCursorPrivate *this_00;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    this = operator_new(0x20);
    QTextCursorPrivate::QTextCursorPrivate(this,(QTextCursorPrivate *)*param_1);
    FUN_4186dfd8(this);
    iVar1 = FUN_4186e09c(*param_1);
    if ((iVar1 == 0) &&
       (this_00 = (QTextCursorPrivate *)*param_1, this_00 != (QTextCursorPrivate *)0x0)) {
      QTextCursorPrivate::~QTextCursorPrivate(this_00);
      operator_delete(this_00);
    }
    *param_1 = (int)this;
  }
  return;
}
