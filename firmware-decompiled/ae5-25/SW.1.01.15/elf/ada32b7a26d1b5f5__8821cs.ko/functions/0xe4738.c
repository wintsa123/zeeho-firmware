// 功能：实现 phydm_env_mntr_result：处理相关业务逻辑；调用 odm_get_progressing_time、printk、phydm_nhm_get_result、phydm_nhm_get_utility、odm_move_memory，使用字符串 "%s%sRTW: [PHYDM] [%s] ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_env_mntr_result
// 地址：0xe4738
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_env_mntr_result(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar6 = odm_get_progressing_time
                    (param_1,param_2,*(undefined4 *)(param_1 + 0x3ef8),
                     *(undefined4 *)(param_1 + 0x3efc));
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC1,&_LC1,"phydm_env_mntr_result");
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] env_time=%lld\n",&_LC1,&_LC1,rtw_drv_log_level,uVar6);
    }
  }
  iVar4 = phydm_nhm_get_result(param_1);
  if (iVar4 == 0) {
    *param_2 = 0xff;
    param_2[1] = 0xff;
    param_2[2] = 0xff;
    uVar5 = 0;
  }
  else {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Get NHM_rpt success\n",&_LC1,&_LC1);
    }
    phydm_nhm_get_utility(param_1);
    *param_2 = *(undefined1 *)(param_1 + 0x3f3c);
    param_2[1] = *(undefined1 *)(param_1 + 0x3f3d);
    param_2[2] = *(undefined1 *)(param_1 + 0x3f3e);
    param_2[0x13] = *(undefined1 *)(param_1 + 0x3f47);
    param_2[0x14] = *(undefined1 *)(param_1 + 0x3f49);
    odm_move_memory(param_1,param_2 + 4,param_1 + 0x3f1f,0xc);
    uVar5 = 1;
  }
  if (*(int *)(param_1 + 0x3f64) == 1) {
    iVar4 = phydm_clm_get_result(param_1);
    if (iVar4 == 0) {
      param_2[0x10] = 0xff;
      param_2[3] = 0xff;
    }
    else {
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Get CLM_rpt success\n",&_LC1,&_LC1);
      }
      phydm_clm_get_utility(param_1);
      cVar2 = *(char *)(param_1 + 0x3f58);
      param_2[0x10] = cVar2;
      if ((uVar5 == 0) || (param_2[2] == -1)) {
        uVar5 = uVar5 | 2;
        param_2[3] = 0xff;
      }
      else {
        param_2[3] = 'd' - (cVar2 + param_2[2]);
        uVar5 = 3;
      }
    }
  }
  else {
    uVar3 = 0;
    if (*(char *)(param_1 + 0x3f60) != '\0') {
      uVar3 = __aeabi_uidiv(*(undefined4 *)(param_1 + 0x3f5c));
    }
    *(undefined1 *)(param_1 + 0x3f58) = uVar3;
    param_2[0x10] = uVar3;
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] clm_fw_result_acc=%d, clm_fw_result_cnt=%d\n",&_LC1,&_LC1,
             *(undefined4 *)(param_1 + 0x3f5c),*(undefined1 *)(param_1 + 0x3f60));
    }
    param_2[3] = 0xff;
    *(undefined4 *)(param_1 + 0x3f5c) = 0;
    *(undefined1 *)(param_1 + 0x3f60) = 0;
    uVar5 = uVar5 | 2;
  }
  uVar3 = *(undefined1 *)(param_1 + 0x3f46);
  param_2[0x11] = uVar3;
  uVar1 = *(undefined1 *)(param_1 + 0x3f68);
  param_2[0x12] = uVar1;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] IGI=0x%x, nhm_ratio=%d, nhm_env_ratio=%d, clm_ratio=%d, nhm_rpt_stamp=%d, clm_rpt_stamp=%d\n\n"
           ,&_LC1,&_LC1,*(undefined1 *)(param_1 + 0x3f3a),*param_2,param_2[1],param_2[0x10],uVar3,
           uVar1);
  }
  return uVar5;
}
