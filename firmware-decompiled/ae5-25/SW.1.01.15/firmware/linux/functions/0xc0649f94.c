// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：nf_log_set
// 地址：0xc0649f94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_log_set(int param_1,int param_2,undefined4 param_3)

{
  if (0xb < param_2 - 1U) {
    return 0xffffffa1;
  }
  mutex_lock(&DAT_c082fadc);
  if (*(int *)(param_1 + (param_2 + 0x11a) * 4) == 0) {
    *(undefined4 *)(param_1 + (param_2 + 0x11a) * 4) = param_3;
  }
  mutex_unlock(&DAT_c082fadc);
  return 0;
}
