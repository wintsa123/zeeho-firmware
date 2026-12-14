// 功能：实现 phydm_vht_en_mapping：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] wireless_mode= (( 0x%x )), V…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_vht_en_mapping
// 地址：0xd7680
// 组件：8733bs.ko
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
