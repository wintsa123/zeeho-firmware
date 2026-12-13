// 功能：WifiControl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x5b2a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::qt_metacast(char const*) */

WifiControl * __thiscall WifiControl::qt_metacast(WifiControl *this,char *param_1)

{
  WifiControl *pWVar1;
  int iVar2;

  pWVar1 = (WifiControl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"WifiControl");
    if (iVar2 != 0) {
      pWVar1 = (WifiControl *)QObject::qt_metacast((char *)this);
      return pWVar1;
    }
    pWVar1 = this;
  }
  return pWVar1;
}
