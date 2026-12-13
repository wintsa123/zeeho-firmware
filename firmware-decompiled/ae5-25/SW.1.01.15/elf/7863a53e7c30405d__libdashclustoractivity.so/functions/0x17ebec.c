// 功能：BaseDialog：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x17ebec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::qt_metacast(char const*) */

BaseDialog * __thiscall BaseDialog::qt_metacast(BaseDialog *this,char *param_1)

{
  BaseDialog *pBVar1;
  int iVar2;

  pBVar1 = (BaseDialog *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BaseDialog");
    if (iVar2 != 0) {
      pBVar1 = (BaseDialog *)QWidget::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
