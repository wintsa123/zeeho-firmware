// 功能：实现 hal_largest_bw：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c"，并访问全局量 LAB_0009a1ac，根据条件分支处理。
// 名称：hal_largest_bw
// 地址：0x9a176
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint hal_largest_bw(int param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;

  if (param_2 != 0) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x4558) + 0x10414);
    pbVar2 = (byte *)((int)&_ch_width_to_bw_cap + param_2);
    do {
      if ((param_2 < 7) && ((bVar1 & *pbVar2) != 0)) goto LAB_0009a1ac;
      pbVar2 = pbVar2 + -1;
      param_2 = param_2 - 1 & 0xff;
    } while (param_2 != 0);
  }
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4558) + 0x10414);
  param_2 = 0;
LAB_0009a1ac:
  if ((*(byte *)((int)&_ch_width_to_bw_cap + param_2) & bVar1) == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x3f73);
  }
  return param_2;
}
