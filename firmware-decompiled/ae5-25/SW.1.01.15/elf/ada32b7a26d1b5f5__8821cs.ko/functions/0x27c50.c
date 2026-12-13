// 功能：将调用转交给 FUN_000265b0。
// 名称：rtw_scan_wait_completed
// 地址：0x27c50
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_scan_wait_completed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000265b0(param_1,0,*(undefined4 *)(param_1 + 0x75c),param_4,param_4);
  return;
}
