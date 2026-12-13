// 功能：功能未能确认；可见对 getCurrentVolume、setSystemVolume 的调用。
// 名称：minusCurrentVolume
// 地址：0x38bee
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::minusCurrentVolume() */

int __thiscall Api_BtPhone::minusCurrentVolume(Api_BtPhone *this)

{
  int iVar1;

  iVar1 = getCurrentVolume(this);
  if (iVar1 != -1) {
    setSystemVolume(this,iVar1 + -1);
  }
  return iVar1;
}
