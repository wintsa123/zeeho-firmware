// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_00023428
// 地址：0x23428
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_00023428(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __android_log_print(3,"VolumeDetector","----dump volume start----");
  __android_log_print(3,"VolumeDetector","name             [%s]",*(undefined4 *)(*param_1 + 4));
  __android_log_print(3,"VolumeDetector","device path      [%s]",*(undefined4 *)(*param_1 + 0x1c));
  __android_log_print(3,"VolumeDetector","uuid             [%s]",*(undefined4 *)(*param_1 + 8));
  __android_log_print(3,"VolumeDetector","label            [%s]",*(undefined4 *)(*param_1 + 0xc));
  __android_log_print(3,"VolumeDetector","partition uuid   [%s]",*(undefined4 *)(*param_1 + 0x28));
  __android_log_print(3,"VolumeDetector","partition label  [%s]",*(undefined4 *)(*param_1 + 0x2c));
  __android_log_print(3,"VolumeDetector","format           [%s]",*(undefined4 *)(*param_1 + 0x10));
  __android_log_print(3,"VolumeDetector","mount path       [%s]",*(undefined4 *)(*param_1 + 0x20));
  __android_log_print(3,"VolumeDetector","access path      [%s]",*(undefined4 *)(*param_1 + 0x18));
  __android_log_print(3,"VolumeDetector","----dump volume end----",param_4);
  return;
}
