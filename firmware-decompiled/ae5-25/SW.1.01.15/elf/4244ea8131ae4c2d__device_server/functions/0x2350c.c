// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_print，使用字符串 "VolumeDetector"，读写参数对象字段。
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
