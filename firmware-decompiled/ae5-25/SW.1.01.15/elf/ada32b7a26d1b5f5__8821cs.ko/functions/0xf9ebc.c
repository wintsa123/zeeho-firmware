// 功能：查询 phydm_txbf_capability_8821c。
// 名称：query_phydm_txbf_capability_8821c
// 地址：0xf9ebc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 query_phydm_txbf_capability_8821c(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) || (rtw_drv_log_level < 4)) {
    return 0x1010001;
  }
  printk("%s%sRTW: [PHYDM] [%s]: txbf_capability = 0x%x\n",&_LC8,&_LC8,
         "query_phydm_txbf_capability_8821c",0x1010001);
  return 0x1010001;
}
