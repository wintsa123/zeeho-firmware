// 功能：实现 halrf_compare：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: [RF] [DACK]overflow!!!!!!!!!!!!!!!"，根据条件分支处理，读写参数对象字段。
// 名称：halrf_compare
// 地址：0xf225c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halrf_compare(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 0x200) {
    if (0x19a < param_2 - 0x65) {
      return 0;
    }
  }
  else if (0x400 - param_2 < 0x65) {
    return 0;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DACK]overflow!!!!!!!!!!!!!!!",&_LC38,&_LC38,rtw_drv_log_level,param_4);
  }
  return 1;
}
