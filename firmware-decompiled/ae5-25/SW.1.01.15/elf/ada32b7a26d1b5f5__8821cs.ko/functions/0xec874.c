// 功能：实现 halrf_tssi_trigger：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [RF] [TSSI]======>%s MP Mode UI chos…"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_tssi_trigger
// 地址：0xec874
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_trigger(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (**(char **)(param_1 + 0x120) == '\x01') {
    if (((*(byte *)(param_1 + 0x127f) < 2) && ((*(uint *)(param_1 + 0x718) & 1) != 0)) &&
       (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [TSSI]======>%s MP Mode UI chose thermal tracking. return !!!\n",&_LC10,
             &_LC10,"halrf_tssi_trigger",param_4);
    }
  }
  else if (((*(byte *)(param_1 + 0x1264) < 4) && ((*(uint *)(param_1 + 0x718) & 1) != 0)) &&
          (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TSSI]======>%s Normal Mode efues is thermal tracking. return !!!\n",
           &_LC10,&_LC10,"halrf_tssi_trigger",param_4);
  }
  return;
}
