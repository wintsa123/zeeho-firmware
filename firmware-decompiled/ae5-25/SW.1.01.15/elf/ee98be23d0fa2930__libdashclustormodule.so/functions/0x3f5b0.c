// 功能：DashClustorPlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x3f5b0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::qt_metacast(char const*) */

DashClustorPlugin * __thiscall DashClustorPlugin::qt_metacast(DashClustorPlugin *this,char *param_1)

{
  DashClustorPlugin *pDVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (DashClustorPlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"DashClustorPlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pDVar1 = (DashClustorPlugin *)QObject::qt_metacast((char *)this);
      return pDVar1;
    }
  }
  return this;
}
