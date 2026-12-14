// 功能：实现 halrf_disable_tssi_8733b：清理、释放相关资源或注销对象；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：halrf_disable_tssi_8733b
// 地址：0x1074f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_disable_tssi_8733b(int param_1)

{
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"halrf_disable_tssi_8733b");
  }
  odm_set_bb_reg(param_1,0x4318,0x70000000,0);
  *(undefined1 *)(param_1 + 0x5a19) = 0;
  return;
}
