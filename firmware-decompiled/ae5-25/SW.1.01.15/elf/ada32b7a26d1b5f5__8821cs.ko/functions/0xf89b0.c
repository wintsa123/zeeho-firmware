// 功能：实现 config_phydm_write_rf_reg_8821c：设置、写入或发送数据；调用 config_phydm_read_rf_reg_8821c、printk、odm_set_bb_reg、x、ODM_delay_us，使用字符串 "%s%sRTW: [PHYDM] [%s]: Write fail, RF is disa…"，根据条件分支处理，包含循环遍历。
// 名称：config_phydm_write_rf_reg_8821c
// 地址：0xf89b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
config_phydm_write_rf_reg_8821c(int param_1,int param_2,byte param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (param_2 == 0) {
    uVar5 = (uint)param_3;
    uVar6 = param_4 & 0xfffff;
    uVar1 = 0;
    if (uVar6 != 0xfffff) {
      uVar1 = config_phydm_read_rf_reg_8821c(param_1,0,uVar5,0xfffff);
      if (uVar1 == 0xffffffff) {
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          return 0;
        }
        printk("%s%sRTW: [PHYDM] [%s]: Write fail, RF is disable\n",&_LC8,&_LC8,
               "config_phydm_write_rf_reg_8821c");
        return 0;
      }
      if ((param_4 & 1) == 0) {
        uVar3 = 1;
        do {
          uVar4 = uVar3 & 0xff;
          if ((uVar6 >> (uVar3 & 0xff) & 1) != 0) break;
          uVar4 = uVar4 + 1 & 0xff;
          uVar3 = uVar3 + 1;
        } while (uVar3 != 0x14);
      }
      else {
        uVar4 = 0;
      }
      param_5 = uVar1 & ~uVar6 | param_5 << uVar4;
    }
    odm_set_bb_reg(param_1,0xc90,0xffffffff,param_5 & 0xfffff | uVar5 << 0x14);
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%s]: RF-%d 0x%x = 0x%x (original: 0x%x), bit mask = 0x%x\n",&_LC8,
             &_LC8,"config_phydm_write_rf_reg_8821c",0,uVar5,param_5,uVar1,uVar6);
    }
    if (*(char *)(param_1 + 0x4d) == '\x01') {
      ODM_delay_us(0xd);
      uVar2 = 1;
    }
    else {
      uVar2 = 1;
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    uVar2 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: [PHYDM] [%s]: unsupported path (%d)\n",&_LC8,&_LC8,
           "config_phydm_write_rf_reg_8821c",param_2);
    uVar2 = 0;
  }
  return uVar2;
}
