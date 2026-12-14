// 功能：实现 phydm_fw_dm_ctrl_en：处理相关业务逻辑；调用 phydm_fill_fw_dig_info、printk、odm_fill_h2c_cmd，使用字符串 "%s%sRTW: [PHYDM] H2C[0x59] fun_idx=%d,en=%d,p…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fw_dm_ctrl_en
// 地址：0xd1ed0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fw_dm_ctrl_en(int param_1,int param_2,char param_3)

{
  char local_31 [2];
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  byte local_28;
  undefined2 local_27;
  undefined4 local_25;
  byte local_21;

  local_27 = 0;
  local_25 = 0;
  local_21 = 0;
  local_2b = 0;
  local_2f = 0;
  local_2a = 0;
  local_2e = 0;
  local_29 = 0;
  local_2d = 0;
  local_28 = 0;
  local_2c = 0;
  local_31[0] = param_3;
  if (param_2 == 0) {
    phydm_fill_fw_dig_info(param_1,local_31,&local_2b,&local_2f);
    local_27 = CONCAT11(local_2f,local_31[0] << 6);
    local_25 = CONCAT13((local_2a & 0xf) << 3 | local_2b & 0xf,
                        CONCAT12(local_2c,CONCAT11(local_2d,local_2e)));
    local_21 = (local_28 & 0xf) << 3 | local_29 & 0xf;
    if (((*(uint *)(param_1 + 0x28) & 0x4000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] H2C[0x59] fun_idx=%d,en=%d,para8={%x %x %x %x},para4={%x %x %x %x}\n"
             ,&_LC0,&_LC0,0,local_31[0],local_2f,local_2e,local_2d,local_2c,local_2b,local_2a,
             local_29,local_28);
    }
    odm_fill_h2c_cmd(param_1,0x55,7,&local_27);
  }
  else {
    printk("[Warning] %s\n","phydm_fw_dm_ctrl_en");
  }
  return;
}
