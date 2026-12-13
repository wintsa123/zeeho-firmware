// 功能：BaseRule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x5feb0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* BaseRule::qt_metacast(char const*) */

BaseRule * __thiscall BaseRule::qt_metacast(BaseRule *this,char *param_1)

{
  BaseRule *pBVar1;
  int iVar2;

  pBVar1 = (BaseRule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BaseRule");
    if (iVar2 != 0) {
      pBVar1 = (BaseRule *)QObject::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
