// 功能：DashTheme01::clickLongEnter：取蓝牙电话状态，状态为 7 时播放/暂停媒体，状态为 2 时恢复播放。
// 名称：clickLongEnter
// 地址：0x4abdc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickLongEnter() */

undefined4 DashTheme01::clickLongEnter(void)

{
  int iVar1;
  int iVar2;

  iVar1 = Api_BtPhone::getInstance();
  iVar2 = Api_BtPhone::getBtPhoneState();
  if ((1 < iVar2) && (2 < iVar2 - 3U)) {
    if (iVar2 == 7) {
      Api_BtPhone::playPauseSig(iVar1,*(undefined4 *)(iVar1 + 0x504),*(undefined4 *)(iVar1 + 0x508))
      ;
    }
    else {
      Api_BtPhone::playStartSig();
    }
  }
  return 1;
}
