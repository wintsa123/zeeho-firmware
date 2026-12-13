// 功能：功能未能确认；可见对 rtw_set_key 的调用。
// 名称：rtw_sec_restore_wep_key
// 地址：0x15f94
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sec_restore_wep_key(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x1754) & 0xfffffffb) != 1) {
    return;
  }
  uVar1 = 0;
  do {
    if ((*(byte *)(param_1 + 0x183a) >> (uVar1 & 0xff) & 1) != 0) {
      rtw_set_key(param_1,param_1 + 0x1750,uVar1,uVar1 == *(uint *)(param_1 + 0x1758),0);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  return;
}
