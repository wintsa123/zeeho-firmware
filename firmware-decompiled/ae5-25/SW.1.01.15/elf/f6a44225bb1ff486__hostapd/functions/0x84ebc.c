// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00084ebc
// 地址：0x84ebc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00084ebc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00084c2e();
  return;
}
