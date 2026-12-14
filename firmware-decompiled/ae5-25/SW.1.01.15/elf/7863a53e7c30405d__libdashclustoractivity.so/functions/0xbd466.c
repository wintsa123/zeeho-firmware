// 功能：DashTheme01::keyDoubleClickUp：读取 ConfigWord 的配置字节，满足位条件时把 (byte&3)>>1 存入 this+0x7a0；若蓝牙电话状态为 7 或 8，则调用 Api_BtPhone::playPrevSig 触发上一曲。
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
