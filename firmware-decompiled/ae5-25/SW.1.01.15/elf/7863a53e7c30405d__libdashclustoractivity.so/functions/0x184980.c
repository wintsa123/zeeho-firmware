// 功能：CustomFunction：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x184980
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::qt_metacast(char const*) */

CustomFunction * __thiscall CustomFunction::qt_metacast(CustomFunction *this,char *param_1)

{
  CustomFunction *pCVar1;
  int iVar2;

  pCVar1 = (CustomFunction *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"CustomFunction");
    if (iVar2 != 0) {
      pCVar1 = (CustomFunction *)QObject::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
