// 功能：实现 phydm_set_kfree_to_rf_8192f：设置、写入或发送数据；调用 odm_set_rf_reg、odm_get_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8192F 0x55[19:14]=0x%X …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_kfree_to_rf_8192f
// 地址：0xf70ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_kfree_to_rf_8192f(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  odm_set_rf_reg(param_1,param_2,0x55,0x20,1);
  odm_set_rf_reg(param_1,param_2,0xf5,0x40000,1);
  odm_set_rf_reg(param_1,param_2,0xdf,0x80,1);
  odm_set_rf_reg(param_1,param_2,0xef,0x80,1);
  if (param_2 == 0) {
    if (param_3 == 0) {
      odm_set_rf_reg(param_1,0,0x33,0x70000,0);
      odm_set_rf_reg(param_1,0,0x33,0x3f,param_4);
      odm_set_rf_reg(param_1,0,0x33,0x70000,1);
      odm_set_rf_reg(param_1,0,0x33,0x3f,param_4);
    }
    else if (param_3 == 1) {
      odm_set_rf_reg(param_1,0,0x33,0x70000,2);
      odm_set_rf_reg(param_1,0,0x33,0x3f,param_4);
      odm_set_rf_reg(param_1,0,0x33,0x70000,3);
      odm_set_rf_reg(param_1,0,0x33,0x3f,param_4);
    }
    else if (param_3 == 2) {
      odm_set_rf_reg(param_1,0,0x33,0x70000,4);
      odm_set_rf_reg(param_1,0,0x33,0x3f,param_4);
      odm_set_rf_reg(param_1,0,0x33,0x70000,5);
      odm_set_rf_reg(param_1,0,0x33,0x3f,param_4);
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 0) {
      odm_set_rf_reg(param_1,1,0x33,0x70000,0);
      odm_set_rf_reg(param_1,1,0x33,0x3f,param_4);
      odm_set_rf_reg(param_1,1,0x33,0x70000,1);
      odm_set_rf_reg(param_1,1,0x33,0x3f,param_4);
    }
    else if (param_3 == 1) {
      odm_set_rf_reg(param_1,1,0x33,0x70000,2);
      odm_set_rf_reg(param_1,1,0x33,0x3f,param_4);
      odm_set_rf_reg(param_1,1,0x33,0x70000,3);
      odm_set_rf_reg(param_1,1,0x33,0x3f,param_4);
    }
    else if (param_3 == 2) {
      odm_set_rf_reg(param_1,1,0x33,0x70000,4);
      odm_set_rf_reg(param_1,1,0x33,0x3f,param_4);
      odm_set_rf_reg(param_1,1,0x33,0x70000,5);
      odm_set_rf_reg(param_1,1,0x33,0x3f,param_4);
    }
  }
  odm_set_rf_reg(param_1,param_2,0xdf,0x80,0);
  odm_set_rf_reg(param_1,param_2,0xef,0x80,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_get_rf_reg(param_1,param_2,0x55,0xfc000);
    printk("%s%sRTW: [RF] [kfree] 8192F 0x55[19:14]=0x%X path=%d channel=%d\n",&_LC1,&_LC1,uVar1,
           param_2,param_3);
  }
  return;
}
