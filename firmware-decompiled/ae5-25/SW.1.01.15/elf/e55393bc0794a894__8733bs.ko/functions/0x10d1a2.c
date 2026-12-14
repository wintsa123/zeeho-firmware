// 功能：实现 odm_read_and_config_mp_8733b_txpowertracktssi：查询、读取或获取所需数据；调用 printk、odm_move_memory，使用字符串 "%s%sRTW: [PHYDM] ===> ODM_ReadAndConfig_MP_mp…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_read_and_config_mp_8733b_txpowertracktssi
// 地址：0x10d1a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_read_and_config_mp_8733b_txpowertracktssi(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> ODM_ReadAndConfig_MP_mp_8733b\n",&_LC0,&_LC0);
  }
  odm_move_memory(param_1,param_1 + 0x4c8b,delta_swingidx_mp_2ga_p_txpwrtrktssi_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x4ca9,delta_swingidx_mp_2ga_n_txpwrtrktssi_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x4cc7,delta_swingidx_mp_2gb_p_txpwrtrktssi_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x4ce5,delta_swingidx_mp_2gb_n_txpwrtrktssi_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x4b9b,delta_swingidx_mp_2g_cck_a_p_txpwrtrktssi_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x4bb9,delta_swingidx_mp_2g_cck_a_n_txpwrtrktssi_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x4bd7,delta_swingidx_mp_2g_cck_b_p_txpwrtrktssi_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x4bf5,delta_swingidx_mp_2g_cck_b_n_txpwrtrktssi_8733b,0x1e);
  odm_move_memory(param_1,param_1 + 0x4d7b,delta_swingidx_mp_5ga_p_txpwrtrktssi_8733b,0x5a);
  odm_move_memory(param_1,param_1 + 0x4df3,delta_swingidx_mp_5ga_n_txpwrtrktssi_8733b,0x5a);
  odm_move_memory(param_1,param_1 + 0x4e6b,delta_swingidx_mp_5gb_p_txpwrtrktssi_8733b,0x5a);
  odm_move_memory(param_1,param_1 + 0x4ee3,delta_swingidx_mp_5gb_n_txpwrtrktssi_8733b,0x5a);
  return;
}
