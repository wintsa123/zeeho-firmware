// 功能：功能未能确认；可见对 phy_ConfigMACWithParaFile、odm_config_mac_with_header_file 的调用。
// 名称：rtl8821c_init_phy_parameter_mac
// 地址：0xb00cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtl8821c_init_phy_parameter_mac(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  cVar1 = phy_ConfigMACWithParaFile(param_1,"MAC_REG.txt");
  if (cVar1 == '\0') {
    odm_config_mac_with_header_file(iVar2 + 0x4178);
    cVar1 = '\x01';
  }
  return cVar1;
}
