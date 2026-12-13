// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000711d6
// 地址：0x711d6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000711d6(int param_1)

{
  undefined4 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0xc) + 0x30) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x30))(param_1);
  }
  return uVar1;
}
