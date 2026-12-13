// 功能：功能未能确认；可见对 get_vtime_delta、account_system_time 的调用。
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
