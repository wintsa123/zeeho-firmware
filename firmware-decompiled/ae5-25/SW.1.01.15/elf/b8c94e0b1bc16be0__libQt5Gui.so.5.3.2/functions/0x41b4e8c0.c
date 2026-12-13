// 功能：功能未能确认；可见对 QStaticTextItem、operator_delete__ 的调用。
// 名称：FUN_41b4e8c0
// 地址：0x41b4e8c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4e8c0(int param_1)

{
  int iVar1;
  QStaticTextItem *this;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    this = (QStaticTextItem *)(*(int *)(iVar1 + -4) * 0x38 + iVar1);
    while (*(QStaticTextItem **)(param_1 + 0x50) != this) {
      this = this + -0x38;
      QStaticTextItem::~QStaticTextItem(this);
    }
    operator_delete__(this + -8);
  }
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x58));
  }
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x5c));
  }
  if (*(void **)(param_1 + 0x60) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x60));
  }
  QTextOption::~QTextOption((QTextOption *)(param_1 + 100));
  QFont::~QFont((QFont *)(param_1 + 8));
  FUN_41ad6ade(param_1 + 4);
  return param_1;
}
