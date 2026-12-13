// 功能：IpcModulePlugin：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x21098
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::qt_metacast(char const*) */

IpcModulePlugin * __thiscall IpcModulePlugin::qt_metacast(IpcModulePlugin *this,char *param_1)

{
  IpcModulePlugin *pIVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    this = (IpcModulePlugin *)0x0;
  }
  else {
    iVar2 = strcmp(param_1,"IpcModulePlugin");
    if ((iVar2 != 0) && (iVar2 = strcmp(param_1,"module/0.1"), iVar2 != 0)) {
      pIVar1 = (IpcModulePlugin *)QObject::qt_metacast((char *)this);
      return pIVar1;
    }
  }
  return this;
}
