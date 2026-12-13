// 功能：功能未能确认；可见对 QTextCursorPrivate 的调用。
// 名称：FUN_41b3f9ae
// 地址：0x41b3f9ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3f9ae(int *param_1,int *param_2)

{
  int iVar1;
  QTextCursorPrivate *this;

  if (*param_2 != *param_1) {
    if (*param_2 != 0) {
      FUN_41ade9bc();
    }
    this = (QTextCursorPrivate *)*param_1;
    *param_1 = *param_2;
    if ((this != (QTextCursorPrivate *)0x0) && (iVar1 = FUN_41ad7834(this), iVar1 == 0)) {
      QTextCursorPrivate::~QTextCursorPrivate(this);
      operator_delete(this);
    }
  }
  return param_1;
}
