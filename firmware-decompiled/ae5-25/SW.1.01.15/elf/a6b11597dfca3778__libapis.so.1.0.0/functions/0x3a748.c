// 功能：DisplayControl：设置 BlackLightLvNotSave。
// 名称：setBlackLightLvNotSave
// 地址：0x3a748
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setBlackLightLvNotSave(int) */

undefined4 __thiscall DisplayControl::setBlackLightLvNotSave(DisplayControl *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = PlatformControl::getInstance();
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else if ((uint)param_1 < 0x100) {
    iVar2 = __system_properties_init();
    if (iVar2 == 0) {
      PlatformControl::setDimmerLevel(iVar1);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xfffffffd;
    }
  }
  else {
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}
