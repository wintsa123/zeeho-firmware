// 功能：ExeSvcControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x421e8a0c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::qt_metacast(char const*) */

ExeSvcControl * __thiscall ExeSvcControl::qt_metacast(ExeSvcControl *this,char *param_1)

{
  ExeSvcControl *pEVar1;
  int iVar2;

  pEVar1 = (ExeSvcControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"ExeSvcControl");
    if (iVar2 != 0) {
      pEVar1 = (ExeSvcControl *)QObject::qt_metacast((char *)this);
      return pEVar1;
    }
    pEVar1 = this;
  }
  return pEVar1;
}
