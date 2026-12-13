// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：rtw_android_getband
// 地址：0x85a46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_android_getband(int param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  snprintf(param_2,param_3,"%u",*(undefined4 *)(*(int *)(param_1 + 0x480) + 0x40f0),param_4);
  return;
}
