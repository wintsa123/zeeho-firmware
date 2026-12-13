// 功能：功能未能确认；函数体调用了 FUN_000439d8。
// 名称：FUN_00043f84
// 地址：0x43f84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00043f84(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x424) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000439d8();
    uVar1 = 0;
  }
  return uVar1;
}
