// 功能：实现 phydm_get_set_thermal_trim_offset_8812f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、odm_set_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8812f thermal trim flag…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_set_thermal_trim_offset_8812f
// 地址：0xf883c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_thermal_trim_offset_8812f(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte local_19 [5];

  local_19[0] = 0xff;
  odm_efuse_one_byte_read(param_1,0x1ef,local_19,0);
  uVar1 = (uint)local_19[0];
  if ((uVar1 - 1 & 0xff) < 0xfe) {
    local_19[0] = local_19[0] & 0x1f;
    uVar1 = (uVar1 & 1) << 3 | (uVar1 & 0xf) >> 1;
    odm_set_rf_reg(param_1,0,0x43,0xf0000,uVar1);
    odm_efuse_one_byte_read(param_1,0x1b0,local_19,0);
    uVar2 = (uint)local_19[0];
    local_19[0] = local_19[0] & 0x1f;
    uVar2 = (uVar2 & 1) << 3 | (uVar2 & 0xf) >> 1;
    odm_set_rf_reg(param_1,1,0x43,0xf0000,uVar2);
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 2;
  }
  else {
    uVar2 = 0;
    uVar1 = uVar2;
  }
  if (((((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [kfree] 8812f thermal trim flag:0x%02x\n",&_LC1,&_LC1,
              *(undefined1 *)(param_1 + 0x6220)), (*(byte *)(param_1 + 0x6220) & 2) != 0)) &&
     (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0 && (3 < rtw_drv_log_level)))) {
    printk("%s%sRTW: [RF] [kfree] 8812f thermalA:%d thermalB:%d\n",&_LC1,&_LC1,uVar1,uVar2);
  }
  return;
}
