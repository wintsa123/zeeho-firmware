// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_0002350c
// 地址：0x2350c
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0002350c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __android_log_print(3,"VolumeDetector","----dump MBR start----");
  __android_log_print(3,"VolumeDetector","mbr path         [%s]",*(undefined4 *)(*param_1 + 8));
  __android_log_print(3,"VolumeDetector","uuid             [%s]",*(undefined4 *)(*param_1 + 0xc));
  __android_log_print(3,"VolumeDetector","type             [%s]",*(undefined4 *)(*param_1 + 0x10));
  __android_log_print(3,"VolumeDetector","volume count     [%d]",*(undefined4 *)(*param_1 + 0x14));
  __android_log_print(3,"VolumeDetector","----dump MBR end----",param_4);
  return;
}
