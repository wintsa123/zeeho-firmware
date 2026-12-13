// 功能：功能未能确认；可见对 ConfigWord::GetInstance、Api_BtPhone::getBtPhoneState 的调用。
// 名称：keyDoubleClickUp
// 地址：0xbd466
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyDoubleClickUp() */

void __thiscall DashTheme01::keyDoubleClickUp(DashTheme01 *this)

{
  int iVar1;

  iVar1 = ConfigWord::GetInstance();
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e)) {
    *(uint *)(this + 0x7a0) = (*(byte *)(iVar1 + 0x19) & 3) >> 1;
    iVar1 = Api_BtPhone::getBtPhoneState();
    if ((iVar1 == 7) || (iVar1 = Api_BtPhone::getBtPhoneState(), iVar1 == 8)) {
      iVar1 = *(int *)(this + 0x170);
      Api_BtPhone::playPrevSig(iVar1,*(undefined4 *)(iVar1 + 0x504),*(undefined4 *)(iVar1 + 0x508));
      return;
    }
  }
  return;
}
