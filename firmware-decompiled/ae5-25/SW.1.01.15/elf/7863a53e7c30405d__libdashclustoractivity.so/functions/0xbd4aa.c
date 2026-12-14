// 功能：DashTheme01::keyDoubleClickDown：与 keyDoubleClickUp 对称，写入 this+0x7a4 并在蓝牙电话状态为 7/8 时调用 Api_BtPhone::playNextSig 触发下一曲。
// 名称：keyDoubleClickDown
// 地址：0xbd4aa
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::keyDoubleClickDown() */

void __thiscall DashTheme01::keyDoubleClickDown(DashTheme01 *this)

{
  int iVar1;

  iVar1 = ConfigWord::GetInstance();
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e)) {
    *(uint *)(this + 0x7a4) = (*(byte *)(iVar1 + 0x19) & 3) >> 1;
    iVar1 = Api_BtPhone::getBtPhoneState();
    if ((iVar1 == 7) || (iVar1 = Api_BtPhone::getBtPhoneState(), iVar1 == 8)) {
      iVar1 = *(int *)(this + 0x170);
      Api_BtPhone::playNextSig(iVar1,*(undefined4 *)(iVar1 + 0x504),*(undefined4 *)(iVar1 + 0x508));
      return;
    }
  }
  return;
}
