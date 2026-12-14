// 功能：设置相对 alarm：用 ktime_add_safe 将当前时间与相对偏移相加，再调用 alarm_start 启动。
// 名称：alarm_start_relative
// 地址：0xc044d95c
// 组件：Linux
// 反编译器：Ghidra 12.2

void alarm_start_relative(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  (**(code **)(&DAT_c0840d24 + *(int *)(param_1 + 0x4c) * 0x10))(&uStack_20);
  ktime_add_safe(&uStack_20,extraout_r1,param_3,param_4,uStack_20,uStack_1c);
  alarm_start(param_1,extraout_r1_00,uStack_20,uStack_1c);
  return;
}
