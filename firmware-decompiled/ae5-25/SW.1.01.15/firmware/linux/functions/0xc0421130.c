// 功能：初始化 tasklet_hrtimer：初始化 hrtimer 并把 expiry 回调指向 hrtimer 包装函数、tasklet func 指向 __tasklet_hrtimer_trampoline，清空状态。
// 名称：tasklet_hrtimer_init
// 地址：0xc0421130
// 组件：Linux
// 反编译器：Ghidra 12.2

void tasklet_hrtimer_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  hrtimer_init(param_1,param_3,param_4);
  *(int *)(param_1 + 0x40) = param_1;
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = 0xc0421165;
  *(undefined4 *)(param_1 + 0x20) = 0xc042174d;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}
