// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000712e4
// 地址：0x712e4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000712e4(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(*(int *)(param_1 + 0xc) + 0x40) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x40))(param_1);
  }
  return uVar1;
}
