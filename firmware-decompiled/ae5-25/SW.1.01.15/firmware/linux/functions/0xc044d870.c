// 功能：功能未能确认；可见对 hrtimer_init 的调用。
// 名称：alarm_init
// 地址：0xc044d870
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarm_init(int param_1,int param_2,undefined4 param_3)

{
  *(int *)param_1 = param_1;
  hrtimer_init(param_1 + 0x18,*(undefined4 *)(&DAT_c0840d28 + param_2 * 0x10),0);
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(int *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x38) = 0xc044de6d;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}
