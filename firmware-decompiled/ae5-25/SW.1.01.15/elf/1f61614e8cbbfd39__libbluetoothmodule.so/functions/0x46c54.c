// 功能：BlueToothModuleImpl：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46c54
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::qt_metacast(char const*) */

BlueToothModuleImpl * __thiscall
BlueToothModuleImpl::qt_metacast(BlueToothModuleImpl *this,char *param_1)

{
  BlueToothModuleImpl *pBVar1;
  int iVar2;

  pBVar1 = (BlueToothModuleImpl *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BlueToothModuleImpl");
    if (iVar2 == 0) {
      pBVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"BTSrvCBK_Service");
      if (iVar2 != 0) {
        pBVar1 = (BlueToothModuleImpl *)QObject::qt_metacast((char *)this);
        return pBVar1;
      }
      pBVar1 = this + 8;
    }
  }
  return pBVar1;
}
