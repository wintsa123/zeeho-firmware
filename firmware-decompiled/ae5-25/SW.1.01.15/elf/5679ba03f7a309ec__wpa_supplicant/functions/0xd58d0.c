// 功能：功能未能确认；函数体调用了 FUN_00020a34、FUN_000257a0。
// 名称：FUN_000d58d0
// 地址：0xd58d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d58d0(int param_1)

{
  if (*(int *)(param_1 + 0x31c) == 0) {
    return;
  }
  FUN_00020a34(param_1,2,"Cancelling delayed sched scan");
  FUN_000257a0(&LAB_000d5e14_1,param_1,0);
  return;
}
