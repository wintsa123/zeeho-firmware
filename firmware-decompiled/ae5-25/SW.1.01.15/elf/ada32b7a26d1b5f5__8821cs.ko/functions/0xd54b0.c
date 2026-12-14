// 功能：实现 phydm_dig_recorder_reset：清理、释放相关资源或注销对象；调用 printk、odm_memory_set，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig_recorder_reset
// 地址：0xd54b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_recorder_reset(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_dig_recorder_reset");
  }
  odm_memory_set(param_1,param_1 + 0x3d2c,0,0x24);
  return;
}
