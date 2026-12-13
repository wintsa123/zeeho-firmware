// 功能：Api_BtPhone：添加 CurrentVolume。
// 名称：addCurrentVolume
// 地址：0x38bd4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::addCurrentVolume() */

int __thiscall Api_BtPhone::addCurrentVolume(Api_BtPhone *this)

{
  int iVar1;

  iVar1 = getCurrentVolume(this);
  if (iVar1 != -1) {
    setSystemVolume(this,iVar1 + 1);
  }
  return iVar1;
}
