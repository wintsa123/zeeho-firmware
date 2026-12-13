// 功能：功能未能确认；可见函数指针操作。
// 名称：getVolumeByStreamType
// 地址：0x42924
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getVolumeByStreamType(char const*, unsigned char&) */

void AudioControl::getVolumeByStreamType(char *param_1,uchar *param_2)

{
  (*(code *)&LAB_0002e560)(*(undefined4 *)(param_1 + 8));
  return;
}
