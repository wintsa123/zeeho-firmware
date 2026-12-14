// 功能：读取设备 PHY 模式：依次尝试 phy-mode、phy-connection-type 属性，并在 phy mode 名称表中 strcasecmp 匹配返回枚举。
// 名称：device_get_phy_mode
// 地址：0xc0588548
// 组件：Linux
// 反编译器：Ghidra 12.2

int device_get_phy_mode(int param_1)

{
  int iVar1;
  int iVar2;
  char *__s2;
  undefined4 *puVar3;
  char *pcStack_14;

  iVar1 = fwnode_property_read_string(*(undefined4 *)(param_1 + 0xfc),"phy-mode",&pcStack_14);
  if ((iVar1 < 0) &&
     (iVar1 = fwnode_property_read_string
                        (*(undefined4 *)(param_1 + 0xfc),"phy-connection-type",&pcStack_14),
     iVar1 < 0)) {
    return iVar1;
  }
  puVar3 = (undefined4 *)&UNK_c06ee7d0;
  __s2 = "";
  iVar1 = 0;
  while( true ) {
    iVar2 = strcasecmp(pcStack_14,__s2);
    if (iVar2 == 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x11) break;
    puVar3 = puVar3 + 1;
    __s2 = (char *)*puVar3;
  }
  return -0x13;
}
