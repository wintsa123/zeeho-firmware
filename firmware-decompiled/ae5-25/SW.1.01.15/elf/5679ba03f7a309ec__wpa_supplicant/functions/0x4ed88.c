// 功能：功能未能确认；函数体调用了 FUN_00061ac2。
// 名称：FUN_0004ed88
// 地址：0x4ed88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ed88(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0xa74) == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_00061ac2(**(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28));
  return uVar1;
}
