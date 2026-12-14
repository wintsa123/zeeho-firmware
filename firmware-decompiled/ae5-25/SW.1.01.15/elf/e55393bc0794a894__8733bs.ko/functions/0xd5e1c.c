// 功能：实现 phydm_ra_dynamic_retry_count：检查条件或比较数据并返回判断结果；调用 printk、odm_set_mac_reg，使用字符串 "%s%sRTW: [PHYDM] Clean Env. RA fallback "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ra_dynamic_retry_count
// 地址：0xd5e1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_dynamic_retry_count(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x1000) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x12b6) != *(char *)(param_1 + 0x12b5)) {
    if (*(char *)(param_1 + 0x12b5) == '\0') {
      if (((*(uint *)(param_1 + 0x28) & 0x1000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Clean Env. RA fallback\n",&_LC8,&_LC8);
      }
      odm_set_mac_reg(param_1,0x430,0xffffffff,0x1000000);
      odm_set_mac_reg(param_1,0x434,0xffffffff,0x6050402);
    }
    else {
      if (((*(uint *)(param_1 + 0x28) & 0x1000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Noisy Env. RA fallback\n",&_LC8,&_LC8);
      }
      odm_set_mac_reg(param_1,0x430,0xffffffff,0);
      odm_set_mac_reg(param_1,0x434,0xffffffff,0x4030201);
    }
    *(undefined1 *)(param_1 + 0x12b6) = *(undefined1 *)(param_1 + 0x12b5);
  }
  return;
}
