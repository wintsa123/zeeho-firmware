// 功能：功能未能确认；可见对 rtw_read_macaddr_from_file、rtw_check_invalid_mac_address 的调用。
// 名称：Hal_ReadMACAddrFromFile
// 地址：0x98d28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool Hal_ReadMACAddrFromFile(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar1 = rtw_read_macaddr_from_file("/data/wifimac.txt");
  if (iVar1 == 1) {
    iVar1 = rtw_check_invalid_mac_address(param_2,1);
    bVar4 = iVar1 == 0;
    if (bVar4) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
    bVar4 = false;
  }
  *(undefined1 *)(iVar3 + 0x372) = uVar2;
  return bVar4;
}
