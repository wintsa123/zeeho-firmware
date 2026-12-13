// 功能：功能未能确认；可见对 rtw_set_key 的调用。
// 名称：rtw_sec_restore_wep_key
// 地址：0x158e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sec_restore_wep_key(int param_1)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x16fc) & 0xfffffffb) != 1) {
    return;
  }
  uVar1 = 0;
  do {
    if ((*(byte *)(param_1 + 0x17e2) >> (uVar1 & 0xff) & 1) != 0) {
      rtw_set_key(param_1,param_1 + 0x16f8,uVar1,uVar1 == *(uint *)(param_1 + 0x1700),0);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  return;
}
