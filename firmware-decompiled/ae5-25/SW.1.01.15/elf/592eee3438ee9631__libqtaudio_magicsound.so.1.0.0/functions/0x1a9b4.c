// 功能：InputPrivate：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1a9b4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* InputPrivate::qt_metacast(char const*) */

InputPrivate * __thiscall InputPrivate::qt_metacast(InputPrivate *this,char *param_1)

{
  InputPrivate *pIVar1;
  int iVar2;

  pIVar1 = (InputPrivate *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"InputPrivate");
    if (iVar2 != 0) {
      pIVar1 = (InputPrivate *)QIODevice::qt_metacast((char *)this);
      return pIVar1;
    }
    pIVar1 = this;
  }
  return pIVar1;
}
