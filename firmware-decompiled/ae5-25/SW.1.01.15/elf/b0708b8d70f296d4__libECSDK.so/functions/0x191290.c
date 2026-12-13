// 功能：功能未能确认；可见对 ReadTextFile、x_ParseDoc 的调用。
// 名称：Load
// 地址：0x191290
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::Load(ECSDK_MARKUP::MCD_CSTR) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::Load(CMarkup *this,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(this + 0x50) & 0x30) != 0) {
    return 0;
  }
  iVar2 = ReadTextFile(param_2,this,this + 0x18,this + 0x50,0);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = x_ParseDoc(this);
  return uVar1;
}
