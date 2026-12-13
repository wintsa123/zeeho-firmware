// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：rtw_android_get_rssi
// 地址：0x8354e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_android_get_rssi(int param_1,char *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x480);
  if ((*(uint *)(iVar1 + 0x18) & 1) != 0) {
    snprintf(param_2,param_3,"%s rssi %d",(char *)(iVar1 + 0x115),(int)*(char *)(iVar1 + 0x1308));
  }
  return;
}
