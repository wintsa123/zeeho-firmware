// 功能：UserUpdateDialog：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa59e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::qt_metacast(char const*) */

UserUpdateDialog * __thiscall UserUpdateDialog::qt_metacast(UserUpdateDialog *this,char *param_1)

{
  UserUpdateDialog *pUVar1;
  int iVar2;

  pUVar1 = (UserUpdateDialog *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"UserUpdateDialog");
    if (iVar2 != 0) {
      pUVar1 = (UserUpdateDialog *)BaseView::qt_metacast((char *)this);
      return pUVar1;
    }
    pUVar1 = this;
  }
  return pUVar1;
}
