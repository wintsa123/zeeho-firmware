// 功能：功能未能确认；通过 *param_1 + 0x78 处的函数指针间接调用。
// 名称：FUN_0008f4a4
// 地址：0x8f4a4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f4a4(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x74) == 0) {
    uVar1 = FUN_000904d8(param_1,param_2);
  }
  else if (*(int *)(*param_1 + 0x78) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2);
  }
  return uVar1;
}
