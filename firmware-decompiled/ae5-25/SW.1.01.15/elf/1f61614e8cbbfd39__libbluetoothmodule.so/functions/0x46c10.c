// 功能：btServiceGattCbk：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46c10
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceGattCbk::qt_metacast(char const*) */

btServiceGattCbk * __thiscall btServiceGattCbk::qt_metacast(btServiceGattCbk *this,char *param_1)

{
  btServiceGattCbk *pbVar1;
  int iVar2;

  pbVar1 = (btServiceGattCbk *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"btServiceGattCbk");
    if (iVar2 == 0) {
      pbVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"BTCBK_Gatt");
      if (iVar2 != 0) {
        pbVar1 = (btServiceGattCbk *)QObject::qt_metacast((char *)this);
        return pbVar1;
      }
      pbVar1 = this + 8;
    }
  }
  return pbVar1;
}
