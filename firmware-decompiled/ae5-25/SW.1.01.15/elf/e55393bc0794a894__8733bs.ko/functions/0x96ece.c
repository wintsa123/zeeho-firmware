// 功能：实现 hal_config_macaddr：处理相关业务逻辑；调用 hal_efuse_macaddr_offset、Hal_GetPhyEfuseMACAddr、rtw_check_invalid_mac_address、_rtw_memcpy、Hal_ReadMACAddrFromFile，操作全局量 LAB_00096f02，根据条件分支处理，读写参数对象字段。
// 名称：hal_config_macaddr
// 地址：0x96ece
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool hal_config_macaddr(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_16 [6];

  iVar3 = *(int *)(param_1 + 0x44f0);
  iVar1 = hal_efuse_macaddr_offset();
  if (param_2 == 0) {
    if (((iVar1 == -1) ||
        (puVar2 = (undefined1 *)(iVar1 + 0x98 + iVar3), *(char *)(iVar3 + 0x95) == '\x02')) ||
       (puVar2 == (undefined1 *)0x0)) {
      iVar1 = Hal_GetPhyEfuseMACAddr(param_1,auStack_16);
      if (iVar1 != 1) goto LAB_00096f02;
      puVar2 = auStack_16;
    }
    iVar1 = rtw_check_invalid_mac_address(puVar2,1);
    if (iVar1 == 0) {
      _rtw_memcpy(iVar3 + 0x4aa,puVar2,6);
      return true;
    }
  }
LAB_00096f02:
  iVar1 = Hal_ReadMACAddrFromFile(param_1,auStack_16);
  if (iVar1 == 1) {
    _rtw_memcpy(iVar3 + 0x4aa,auStack_16,6);
  }
  else {
    _rtw_memset(iVar3 + 0x4aa,0,6);
  }
  return iVar1 == 1;
}
