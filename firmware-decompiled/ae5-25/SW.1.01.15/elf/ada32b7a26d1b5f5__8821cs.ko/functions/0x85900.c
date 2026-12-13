// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：rtw_android_get_link_speed
// 地址：0x85900
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_android_get_link_speed(int param_1,char *param_2,size_t param_3)

{
  uint uVar1;

  uVar1 = rtw_get_cur_max_rate(*(undefined4 *)(param_1 + 0x480));
  snprintf(param_2,param_3,"LinkSpeed %d",
           ((uint)((ulonglong)uVar1 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3);
  return;
}
