// 功能：实现 odm_config_rf_reg_8733b：处理相关业务逻辑；调用 ODM_sleep_ms、ODM_sleep_us、ODM_delay_us、odm_set_rf_reg、phydm_set_reg_by_fw，根据条件分支处理，读写参数对象字段。
// 名称：odm_config_rf_reg_8733b
// 地址：0x1005d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_rf_reg_8733b
               (int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    if (param_2 == 0xffe) {
      ODM_sleep_ms(0x32);
    }
    else if (param_2 == 0xfe) {
      ODM_sleep_us(100);
    }
    else if (param_2 == 0xffff) {
      ODM_delay_us(1);
    }
    else {
      odm_set_rf_reg(param_1,param_4 & 0xff,param_5,0xfffff,param_3);
      ODM_delay_us(1);
    }
  }
  else if (param_2 == 0xffe) {
    phydm_set_reg_by_fw(param_1,8,param_5,param_3,0xfffff,param_4,0x32);
  }
  else if (param_2 == 0xfe) {
    phydm_set_reg_by_fw(param_1,7,param_5,param_3,0xfffff,param_4,100);
  }
  else {
    phydm_set_reg_by_fw(param_1,6,param_5,param_3,0xfffff,param_4,0);
    phydm_set_reg_by_fw(param_1,7,param_5,param_3,0xfffff,param_4,1);
  }
  return;
}
