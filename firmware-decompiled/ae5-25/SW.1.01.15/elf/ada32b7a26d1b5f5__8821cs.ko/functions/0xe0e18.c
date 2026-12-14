// 功能：实现 phydm_dfs_debug：输出日志或调试信息；调用 memset、sscanf、snprintf，使用字符串 "%x"，根据条件分支处理，包含循环遍历。
// 名称：phydm_dfs_debug
// 地址：0xe0e18
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dfs_debug(int param_1,char *param_2,uint *param_3,int param_4,uint *param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;

  uVar2 = *param_3;
  uVar3 = *param_5;
  memset(&local_50,0,0x28);
  piVar1 = &local_50;
  do {
    param_2 = param_2 + 0x10;
    sscanf(param_2,"%x",piVar1);
    piVar1 = piVar1 + 1;
  } while (piVar1 != &iStack_28);
  *(bool *)(param_1 + 0x4a7) = local_50 != 0;
  *(bool *)(param_1 + 0x4a8) = local_4c != 0;
  *(bool *)(param_1 + 0x4a6) = local_48 != 0;
  *(bool *)(param_1 + 0x4a9) = local_44 != 0;
  *(bool *)(param_1 + 0x4aa) = local_40 != 0;
  *(bool *)(param_1 + 0x4ae) = local_3c != 0;
  *(bool *)(param_1 + 0x4af) = local_38 != 0;
  *(bool *)(param_1 + 0x4ab) = local_34 != 0;
  *(bool *)(param_1 + 0x546) = local_30 != 0;
  *(bool *)(param_1 + 0x4ac) = local_2c != 0;
  if (uVar2 < uVar3) {
    snprintf((char *)(param_4 + uVar2),uVar3 - uVar2,
             "dbg_mode: %d, sw_trigger_mode: %d, force_TP_mode: %d, det_print: %d, det_print2: %d, print_hist_rpt: %d, hist_cond_on: %d\n, det_print_jar3: %d, nhm_dfs_en: %d, dfs->det_jar3_en: %d\n"
             ,(uint)(local_50 != 0),(uint)(local_4c != 0),(uint)(local_48 != 0),
             (uint)(local_44 != 0),(uint)(local_40 != 0),(uint)(local_3c != 0),(uint)(local_38 != 0)
             ,(uint)(local_34 != 0),(uint)(local_30 != 0),(uint)(local_2c != 0));
  }
  return;
}
