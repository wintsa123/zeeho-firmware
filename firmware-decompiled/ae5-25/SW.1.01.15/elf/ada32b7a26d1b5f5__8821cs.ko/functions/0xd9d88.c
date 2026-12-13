// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_vht_en_mapping
// 地址：0xd9d88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool phydm_vht_en_mapping(int param_1,int param_2)

{
  bool bVar1;

  bVar1 = (param_2 - 0x40U & 0xffffffbf) == 0 || param_2 == 0x100;
  if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] wireless_mode= (( 0x%x )), VHT_EN= (( %d ))\n",&_LC8,&_LC8,param_2,
           bVar1);
  }
  return bVar1;
}
