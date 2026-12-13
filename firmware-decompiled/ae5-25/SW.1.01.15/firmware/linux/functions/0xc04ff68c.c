// 功能：功能未能确认；可见对 down_write、current_kernel_time64 的调用。
// 名称：key_set_timeout
// 地址：0xc04ff68c
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_set_timeout(int param_1,int param_2)

{
  int aiStack_20 [4];

  down_write(param_1 + 0x14);
  if (param_2 != 0) {
    current_kernel_time64(aiStack_20);
    param_2 = param_2 + aiStack_20[0];
  }
  *(int *)(param_1 + 0x28) = param_2;
  key_schedule_gc(param_2 + 300);
  up_write(param_1 + 0x14);
  return;
}
