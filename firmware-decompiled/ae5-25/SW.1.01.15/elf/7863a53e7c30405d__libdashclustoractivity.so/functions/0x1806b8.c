// 功能：GeneralDialog：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1806b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::qt_metacast(char const*) */

GeneralDialog * __thiscall GeneralDialog::qt_metacast(GeneralDialog *this,char *param_1)

{
  GeneralDialog *pGVar1;
  int iVar2;

  pGVar1 = (GeneralDialog *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"GeneralDialog");
    if (iVar2 != 0) {
      pGVar1 = (GeneralDialog *)QLabel::qt_metacast((char *)this);
      return pGVar1;
    }
    pGVar1 = this;
  }
  return pGVar1;
}
