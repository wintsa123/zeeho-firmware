// 功能：btServiceaAudioCbk：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x46b00
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::qt_metacast(char const*) */

btServiceaAudioCbk * __thiscall
btServiceaAudioCbk::qt_metacast(btServiceaAudioCbk *this,char *param_1)

{
  btServiceaAudioCbk *pbVar1;
  int iVar2;

  pbVar1 = (btServiceaAudioCbk *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"btServiceaAudioCbk");
    if (iVar2 == 0) {
      pbVar1 = this;
    }
    else {
      iVar2 = strcmp(param_1,"BTCBK_Audio");
      if (iVar2 != 0) {
        pbVar1 = (btServiceaAudioCbk *)QObject::qt_metacast((char *)this);
        return pbVar1;
      }
      pbVar1 = this + 8;
    }
  }
  return pbVar1;
}
