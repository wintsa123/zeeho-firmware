// 功能：实现 phydm_env_mntr_trigger：处理相关业务逻辑；调用 printk、phydm_nhm_mntr_set、phydm_clm_mntr_set、phydm_clm_h2c、phydm_nhm_trigger，使用字符串 "%s%sRTW: [PHYDM] [%s] ======> "，并访问全局量 LAB_000e4912，根据条件分支处理。
// 名称：phydm_env_mntr_trigger
// 地址：0xe4846
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_env_mntr_trigger(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC3,&_LC3,"phydm_env_mntr_trigger");
  }
  iVar3 = phydm_nhm_mntr_set(param_1,param_2);
  if (*(int *)(param_1 + 0x6184) == 1) {
    iVar5 = phydm_clm_mntr_set(param_1,param_3);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = 0;
      goto LAB_000e4912;
    }
  }
  else {
    if (*(int *)(param_1 + 0x6184) == 2) {
      phydm_clm_h2c(param_1,0xffff,1);
      uVar4 = 2;
    }
    else {
      uVar4 = 0;
    }
    if (iVar3 == 0) goto LAB_000e4894;
    iVar5 = 0;
LAB_000e4912:
    phydm_nhm_trigger(param_1);
    uVar4 = uVar4 | 1;
  }
  if (iVar5 != 0) {
    phydm_clm_trigger(param_1);
    uVar4 = uVar4 | 2;
  }
LAB_000e4894:
  uVar6 = odm_get_current_time(param_1);
  *(undefined8 *)(param_1 + 0x6118) = uVar6;
  uVar1 = *(undefined1 *)(param_1 + 0x6166);
  *param_4 = uVar1;
  uVar2 = *(undefined1 *)(param_1 + 0x6188);
  param_4[1] = uVar2;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] nhm_rpt_stamp=%d, clm_rpt_stamp=%d,\n\n",&_LC3,&_LC3,uVar1,uVar2);
  }
  return uVar4;
}
