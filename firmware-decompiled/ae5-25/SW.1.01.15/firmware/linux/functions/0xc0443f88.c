// 功能：功能未能确认；可见对 calc_wheel_index、enqueue_timer 的调用。
// 名称：__internal_add_timer
// 地址：0xc0443f88
// 组件：Linux
// 反编译器：Ghidra 12.2

void __internal_add_timer(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = calc_wheel_index(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 4));
  enqueue_timer(param_1,param_2,uVar1,param_4);
  return;
}
