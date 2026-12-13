// 功能：ecDeclarationView：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187f54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecDeclarationView::qt_metacast(char const*) */

ecDeclarationView * __thiscall ecDeclarationView::qt_metacast(ecDeclarationView *this,char *param_1)

{
  ecDeclarationView *peVar1;
  int iVar2;

  peVar1 = (ecDeclarationView *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ecDeclarationView");
    if (iVar2 != 0) {
      peVar1 = (ecDeclarationView *)QWidget::qt_metacast((char *)this);
      return peVar1;
    }
    peVar1 = this;
  }
  return peVar1;
}
