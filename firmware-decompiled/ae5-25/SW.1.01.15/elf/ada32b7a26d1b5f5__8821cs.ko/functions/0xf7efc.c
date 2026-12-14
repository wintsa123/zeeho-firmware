// 功能：实现 odm_read_and_config_mp_8821c_phy_reg_pg_type0x28：查询、读取或获取所需数据；调用 printk、odm_config_bb_phy_reg_pg_8821c，使用字符串 "%s%sRTW: [PHYDM] ===> %s "，根据条件分支处理，包含循环遍历。
// 名称：odm_read_and_config_mp_8821c_phy_reg_pg_type0x28
// 地址：0xf7efc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8821c_phy_reg_pg_type0x28(int param_1)

{
  undefined1 *puVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> %s\n",&_LC0,&_LC0,
           "odm_read_and_config_mp_8821c_phy_reg_pg_type0x28");
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0xc) = 1;
  puVar1 = array_mp_8821c_phy_reg_pg_type0x28;
  do {
    odm_config_bb_phy_reg_pg_8821c
              (param_1,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4),
               *(undefined4 *)((int)puVar1 + 8),*(undefined4 *)((int)puVar1 + 0xc),
               *(undefined4 *)((int)puVar1 + 0x10),*(undefined4 *)((int)puVar1 + 0x14));
    puVar1 = (undefined1 *)((int)puVar1 + 0x18);
  } while (puVar1 != array_mp_8821c_phy_reg);
  return;
}
