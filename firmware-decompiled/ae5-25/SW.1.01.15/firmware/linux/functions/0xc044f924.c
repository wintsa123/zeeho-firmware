// 功能：把当前记录的下一个 tick/空闲睡眠时长按 64 位 ktime 写回输出指针。
// 名称：tick_nohz_get_sleep_length
// 地址：0xc044f924
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_nohz_get_sleep_length(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_c0816d44;
  *param_1 = DAT_c0816d40;
  param_1[1] = uVar1;
  return;
}
