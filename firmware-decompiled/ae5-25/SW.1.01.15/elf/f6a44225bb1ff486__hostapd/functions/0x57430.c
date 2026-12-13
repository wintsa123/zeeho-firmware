// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_0004a0bc。
// 名称：FUN_00057430
// 地址：0x57430
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00057430(int param_1)

{
  int iVar1;
  int local_18 [3];

  FUN_000337a0(2,"nl80211: Scan result dump");
  local_18[1] = 0;
  local_18[0] = param_1;
  iVar1 = FUN_0004a0bc(*(undefined4 *)(param_1 + 0x31c),0x300,0x20);
  if (iVar1 != 0) {
    FUN_0004971e(param_1,iVar1,0x56d85,local_18,0,0);
  }
  return;
}
