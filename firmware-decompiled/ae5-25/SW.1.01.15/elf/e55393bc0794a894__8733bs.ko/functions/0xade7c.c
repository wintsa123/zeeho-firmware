// 功能：实现 rtl8733b_phy_init_mac_register：初始化、分配或创建对象并建立所需关联；调用 phy_ConfigMACWithParaFile、odm_config_mac_with_header_file、printk，使用字符串 "MAC_REG.txt"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_phy_init_mac_register
// 地址：0xade7c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_phy_init_mac_register(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x44f0);
  iVar1 = phy_ConfigMACWithParaFile(param_1,"MAC_REG.txt");
  if (iVar1 == 1) {
    uVar2 = 1;
  }
  else {
    iVar1 = odm_config_mac_with_header_file(iVar3 + 0x3e98);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: %s: Write MAC Reg Fail!!",&_LC1,&_LC1,"rtl8733b_phy_init_mac_register");
      uVar2 = 0;
    }
  }
  return uVar2;
}
