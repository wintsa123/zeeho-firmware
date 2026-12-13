// 功能：功能未能确认。
// 名称：FUN_000cbfb4
// 地址：0xcbfb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cbfb4(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0xb0) == 2) {
    return 1;
  }
  uVar1 = 0;
  if (*(int *)(*param_1 + 0xb0) != 1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
