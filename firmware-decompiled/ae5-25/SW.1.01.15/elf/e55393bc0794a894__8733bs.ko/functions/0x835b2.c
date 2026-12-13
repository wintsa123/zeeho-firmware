// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：rtw_android_get_macaddr
// 地址：0x835b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_android_get_macaddr(int param_1,char *param_2,size_t param_3)

{
  byte *pbVar1;

  pbVar1 = *(byte **)(param_1 + 0x1d8);
  snprintf(param_2,param_3,"Macaddr = %02x:%02x:%02x:%02x:%02x:%02x",(uint)*pbVar1,(uint)pbVar1[1],
           (uint)pbVar1[2],(uint)pbVar1[3],(uint)pbVar1[4],(uint)pbVar1[5]);
  return;
}
