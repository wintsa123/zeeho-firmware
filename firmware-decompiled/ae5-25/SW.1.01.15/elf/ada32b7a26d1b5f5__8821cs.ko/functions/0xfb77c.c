// 功能：实现 phydm_get_read_counter_8821c：查询、读取或获取所需数据；调用 odm_get_rf_reg、ODM_delay_us、odm_set_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [IQK]counter = %d "，并访问全局量 UNK_000abcde，根据条件分支处理。
// 名称：phydm_get_read_counter_8821c
// 地址：0xfb77c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_read_counter_8821c(int param_1)

{
  undefined *puVar1;
  uint uVar2;

  for (uVar2 = 0; puVar1 = (undefined *)odm_get_rf_reg(param_1,0,8,0xfffff),
      uVar2 < 0x12d && puVar1 != &UNK_000abcde; uVar2 = uVar2 + 1) {
    ODM_delay_us(10);
  }
  odm_set_rf_reg(param_1,0,8,0xfffff,0);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]counter = %d\n",&_LC9,&_LC9,uVar2);
  }
  return;
}
