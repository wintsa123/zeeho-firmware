// 功能：实现 halrf_spur_compensation_5G_8733b：处理相关业务逻辑；调用 printk、halrf_spur_cancellation_5G_8733b，使用字符串 "%s%sRTW: [RF] [RF]spur compensation 5G! "，根据条件分支处理，读写参数对象字段。
// 名称：halrf_spur_compensation_5G_8733b
// 地址：0x1011ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_spur_compensation_5G_8733b(int param_1)

{
  char cVar1;
  char cVar2;

  cVar1 = **(char **)(param_1 + 0x111c);
  cVar2 = **(char **)(param_1 + 0x1118);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF]spur compensation 5G!\n",&_LC6,&_LC6);
  }
  if ((cVar1 == -0x67 && cVar2 == '\0') || (cVar1 == -0x69 && cVar2 == '\x01')) {
    halrf_spur_cancellation_5G_8733b(param_1);
  }
  else if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF]Channel = %d,bandwidth = %d, return!\n",&_LC6,&_LC6,cVar1,cVar2);
  }
  return;
}
