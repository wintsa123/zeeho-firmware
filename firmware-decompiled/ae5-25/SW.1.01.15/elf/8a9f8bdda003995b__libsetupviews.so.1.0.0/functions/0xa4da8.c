// 功能：WifiProxy：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0xa4da8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiProxy::qt_metacast(char const*) */

WifiProxy * __thiscall WifiProxy::qt_metacast(WifiProxy *this,char *param_1)

{
  WifiProxy *pWVar1;
  int iVar2;

  pWVar1 = (WifiProxy *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"WifiProxy");
    if (iVar2 != 0) {
      pWVar1 = (WifiProxy *)QObject::qt_metacast((char *)this);
      return pWVar1;
    }
    pWVar1 = this;
  }
  return pWVar1;
}
