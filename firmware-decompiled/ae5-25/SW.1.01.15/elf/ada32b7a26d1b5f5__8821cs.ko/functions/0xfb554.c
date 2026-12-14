// 功能：实现 _iqk_check_nctl_done_8821c：检查条件或比较数据并返回判断结果；调用 odm_get_rf_reg、odm_get_bb_reg、odm_set_rf_reg、odm_read_4byte、printk，使用字符串 "%s%sRTW: [RF] [IQK]IQK_CMD =0x%x, delay_count…"，并访问全局量 LAB_000fb5b6，根据条件分支处理。
// 名称：_iqk_check_nctl_done_8821c
// 地址：0xfb554
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _iqk_check_nctl_done_8821c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  iVar6 = 0;
  do {
    if ((param_3 & 0xfff) >> 8 == 0xc) {
      iVar1 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
      if (iVar1 == 0x1a3b5) goto LAB_000fb5b6;
    }
    else {
      iVar1 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
      if (iVar1 == 0x12345) {
LAB_000fb5b6:
        iVar1 = odm_get_bb_reg(param_1,0x1b08,0x4000000);
        if (iVar1 == 0) {
          odm_set_rf_reg(param_1,param_2,8,0xfffff,0);
          if ((*(uint *)(param_1 + 0x718) & 2) == 0) {
            return 0;
          }
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          uVar3 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
          uVar4 = odm_read_4byte(param_1,0x1b08);
          uVar2 = odm_get_rf_reg(param_1,param_2,0xef,0xfffff);
          uVar5 = odm_get_rf_reg(param_1,param_2,0xdf,0xfffff);
          printk("%s%sRTW: [RF] [IQK]IQK_CMD =0x%x, delay_count =0x%x RF0x08=0x%x, 0x1b08=0x%x,RF0xef=0x%x,RF0xdf=0x%x, !!!\n"
                 ,&_LC9,&_LC9,param_3,iVar6,uVar3,uVar4,uVar2,uVar5);
          return 0;
        }
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          uVar3 = odm_read_4byte(param_1,0x1b08);
          uVar4 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
          uVar2 = odm_read_4byte(param_1,0x1b00);
          printk("%s%sRTW: [RF] [IQK](1)IQK_CMD =0x%x, Fail, 0x1b08=0x%x, RF08=0x%x, 1b00=0x%x,fail=0x%x, notready=0x%x!!!\n"
                 ,&_LC9,&_LC9,param_3,uVar3,uVar4,uVar2,1,0);
        }
        goto LAB_000fb5e2;
      }
    }
    ODM_delay_us(10);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 50000);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]S%d IQK timeout!!!\n",&_LC9,&_LC9,param_2);
  }
LAB_000fb5e2:
  odm_set_rf_reg(param_1,param_2,8,0xfffff,0);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar3 = odm_read_4byte(param_1,0x1b08);
    uVar4 = odm_get_rf_reg(param_1,param_2,8,0xfffff);
    printk("%s%sRTW: [RF] [IQK](2)IQK_CMD =0x%x, Fail, 0x1b08=0x%x, RF08=0x%x!!!\n",&_LC9,&_LC9,
           param_3,uVar3,uVar4);
  }
  return 1;
}
