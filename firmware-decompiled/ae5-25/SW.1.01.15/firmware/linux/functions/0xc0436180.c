// 功能：系统态虚拟时间结算：调用 get_vtime_delta 取本次增量，再以 account_system_time 记入内核态时间统计。
// 名称：__vtime_account_system
// 地址：0xc0436180
// 组件：Linux
// 反编译器：Ghidra 12.2

void __vtime_account_system(undefined4 param_1)

{
  undefined8 uStack_10;

  uStack_10 = get_vtime_delta();
  account_system_time(param_1,*(uint *)(((uint)&uStack_10 & 0xffffe000) + 4) & 0x1fff00);
  return;
}
