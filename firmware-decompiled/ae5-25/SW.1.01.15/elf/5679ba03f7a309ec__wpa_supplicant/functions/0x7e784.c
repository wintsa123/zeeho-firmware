// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0007e784
// 地址：0x7e784
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007e784(void *param_1)

{
  FUN_000204c8(2,"CP: state machine removed");
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000257a0(&LAB_0007ec2c_1,param_1,0);
  FUN_000257a0(&LAB_0007ec26_1,param_1,0);
  FUN_000257a0(&LAB_0007ec32_1,param_1,0);
  free(*(void **)((int)param_1 + 0x3c));
  free(*(void **)((int)param_1 + 0x44));
  free(param_1);
  return;
}
