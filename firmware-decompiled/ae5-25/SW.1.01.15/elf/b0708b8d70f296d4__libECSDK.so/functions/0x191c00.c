// 功能：功能未能确认；可见对 WriteTextFile 的调用。
// 名称：Save
// 地址：0x191c00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::Save(ECSDK_MARKUP::MCD_CSTR) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::Save(CMarkup *this,undefined4 param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(this + 0x50) & 0x30) == 0) {
    uVar1 = WriteTextFile(param_2,this,this + 0x18,this + 0x50,0);
    return uVar1;
  }
  return 0;
}
