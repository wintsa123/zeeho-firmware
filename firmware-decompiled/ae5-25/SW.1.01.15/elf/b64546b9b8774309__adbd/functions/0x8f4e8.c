// 功能：功能未能确认；通过 *param_1 + 0x7c 处的函数指针间接调用。
// 名称：FUN_0008f4e8
// 地址：0x8f4e8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f4e8(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x74) == 0) {
    uVar1 = FUN_00090928(param_1);
  }
  else if (*(int *)(*param_1 + 0x7c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x7c))(param_1);
  }
  return uVar1;
}
