// 功能：LanguageSet：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x183f2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::qt_metacast(char const*) */

LanguageSet * __thiscall LanguageSet::qt_metacast(LanguageSet *this,char *param_1)

{
  LanguageSet *pLVar1;
  int iVar2;

  pLVar1 = (LanguageSet *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"LanguageSet");
    if (iVar2 != 0) {
      pLVar1 = (LanguageSet *)0x0;
      if (param_1 != (char *)0x0) {
        iVar2 = strcmp(param_1,"FirstBaseWidget");
        if (iVar2 != 0) {
          pLVar1 = (LanguageSet *)0x0;
          if (param_1 != (char *)0x0) {
            iVar2 = strcmp(param_1,"OperatorWidget");
            if (iVar2 != 0) {
              pLVar1 = (LanguageSet *)QWidget::qt_metacast((char *)this);
              return pLVar1;
            }
            pLVar1 = this;
          }
          return pLVar1;
        }
        pLVar1 = this;
      }
      return pLVar1;
    }
    pLVar1 = this;
  }
  return pLVar1;
}
