// 功能：实现 phydm_clear_kfree_to_rf_8821c：清理、释放相关资源或注销对象；调用 odm_set_rf_reg、odm_get_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8821c 0x55[19:14]=0x%X …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clear_kfree_to_rf_8821c
// 地址：0xf6232
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clear_kfree_to_rf_8821c(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  odm_set_rf_reg(param_1,param_2,0xde,1,1);
  odm_set_rf_reg(param_1,param_2,0xde,0x20,1);
  odm_set_rf_reg(param_1,param_2,0x55,0x40,1);
  odm_set_rf_reg(param_1,param_2,0x65,0x40,1);
  odm_set_rf_reg(param_1,param_2,0x55,0x80000,param_3 & 1);
  odm_set_rf_reg(param_1,param_2,0x55,0x7c000,param_3 >> 1);
  odm_set_rf_reg(param_1,param_2,0x65,0x80000,param_3 & 1);
  odm_set_rf_reg(param_1,param_2,0x65,0x7c000,param_3 >> 1);
  odm_set_rf_reg(param_1,param_2,0xde,1,0);
  odm_set_rf_reg(param_1,param_2,0xde,0x20,0);
  odm_set_rf_reg(param_1,param_2,0x55,0x40,0);
  odm_set_rf_reg(param_1,param_2,0x65,0x40,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_get_rf_reg(param_1,param_2,0x55,0xfc000);
    uVar2 = odm_get_rf_reg(param_1,param_2,0x65,0xfc000);
    printk("%s%sRTW: [RF] [kfree] 8821c 0x55[19:14]=0x%X 0x65[19:14]=0x%X\n",&_LC1,&_LC1,uVar1,uVar2
          );
  }
  return;
}
