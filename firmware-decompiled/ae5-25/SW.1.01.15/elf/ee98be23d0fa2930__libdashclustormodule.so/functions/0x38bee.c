// 功能：minusCurrentVolume，读取当前音量并在有效时调用 setSystemVolume 将系统音量减 1，返回原音量值。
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
