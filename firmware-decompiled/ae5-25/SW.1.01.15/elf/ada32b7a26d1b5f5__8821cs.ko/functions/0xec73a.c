// 功能：实现 halrf_config_rfk_with_header_file：处理相关业务逻辑；调用 phydm_set_reg_by_fw、printk，使用字符串 "%s%sRTW: [RF] phy param offload end!result = …"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_config_rfk_with_header_file
// 地址：0xec73a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 halrf_config_rfk_with_header_file(int param_1)

{
  undefined4 uVar1;

  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = phydm_set_reg_by_fw(param_1,0xff,0,0,0,0,0);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] phy param offload end!result = %d",&_LC10,&_LC10,uVar1);
    }
  }
  return uVar1;
}
