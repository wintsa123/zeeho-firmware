// 功能：BtPhoneModule：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46690
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::qt_metacast(char const*) */

BtPhoneModule * __thiscall BtPhoneModule::qt_metacast(BtPhoneModule *this,char *param_1)

{
  BtPhoneModule *pBVar1;
  int iVar2;

  pBVar1 = (BtPhoneModule *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"BtPhoneModule");
    if (iVar2 != 0) {
      pBVar1 = (BtPhoneModule *)QObject::qt_metacast((char *)this);
      return pBVar1;
    }
    pBVar1 = this;
  }
  return pBVar1;
}
