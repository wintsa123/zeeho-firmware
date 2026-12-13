// 功能：功能未能确认；函数体调用了 FUN_0005dc24。
// 名称：FUN_00053194
// 地址：0x53194
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053194(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x90) == 0) {
    uVar1 = 0;
    if (*(int *)(*param_1 + 0x60) != 0) {
      uVar1 = FUN_0005dc24();
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
