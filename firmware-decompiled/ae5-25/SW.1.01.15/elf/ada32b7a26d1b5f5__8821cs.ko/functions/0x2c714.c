// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：rtw_rfctl_reg_allow_beacon_hint
// 地址：0x2c714
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_rfctl_reg_allow_beacon_hint(int param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = strncmp((char *)(param_1 + 0xc),"00",2);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = strncmp((char *)(param_1 + 0xc),"99",2);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
