// 功能：logctrl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x40d00
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::qt_metacast(char const*) */

logctrl * __thiscall logctrl::qt_metacast(logctrl *this,char *param_1)

{
  logctrl *plVar1;
  int iVar2;

  plVar1 = (logctrl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"logctrl");
    if (iVar2 != 0) {
      plVar1 = (logctrl *)QThread::qt_metacast((char *)this);
      return plVar1;
    }
    plVar1 = this;
  }
  return plVar1;
}
