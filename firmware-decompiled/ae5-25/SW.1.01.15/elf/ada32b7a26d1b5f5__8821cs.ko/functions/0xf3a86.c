// 功能：实现 phydm_set_power_trim_rf_8721d：设置、写入或发送数据；调用 printk、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [kfree] %s:Set kfree to rf 0x33…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_power_trim_rf_8721d
// 地址：0xf3a86
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_power_trim_rf_8721d(int param_1)

{
  if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] %s:Set kfree to rf 0x33\n",&_LC1,&_LC1,
           "phydm_set_power_trim_rf_8721d");
  }
  odm_set_rf_reg(param_1,0,0xee,0x80000,1);
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fab));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,1);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3faf));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,2);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fb3));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,3);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fb3));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,4);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fb7));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,5);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fbb));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,6);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fbf));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,7);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fc3));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,8);
  odm_set_rf_reg(param_1,0,0x3f,0x3f,(int)*(char *)(param_1 + 0x3fc7));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,9);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,(int)*(char *)(param_1 + 0x3fb7));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,10);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,(int)*(char *)(param_1 + 0x3fbb));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0xb);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,(int)*(char *)(param_1 + 0x3fbf));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0xc);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,(int)*(char *)(param_1 + 0x3fc3));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0xd);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,(int)*(char *)(param_1 + 0x3fc7));
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0xe);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,(int)*(char *)(param_1 + 0x3fc7));
  odm_set_rf_reg(param_1,0,0xee,0x80000,0);
  return;
}
