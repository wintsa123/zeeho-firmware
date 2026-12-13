// 功能：IpcModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x210d4
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::qt_metacast(char const*) */

IpcModule * __thiscall IpcModule::qt_metacast(IpcModule *this,char *param_1)

{
  IpcModule *pIVar1;
  int iVar2;

  pIVar1 = (IpcModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"IpcModule");
    if (iVar2 != 0) {
      pIVar1 = (IpcModule *)QObject::qt_metacast((char *)this);
      return pIVar1;
    }
    pIVar1 = this;
  }
  return pIVar1;
}
