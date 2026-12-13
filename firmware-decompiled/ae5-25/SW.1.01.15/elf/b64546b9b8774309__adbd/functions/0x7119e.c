// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0007119e
// 地址：0x7119e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007119e(int param_1)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0xc) + 0x34) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x34))(param_1);
  }
  return uVar1;
}
