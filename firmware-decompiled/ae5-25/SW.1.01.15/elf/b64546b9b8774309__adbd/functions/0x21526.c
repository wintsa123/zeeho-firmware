// 功能：功能未能确认；通过 *param_1 + 0x18 处的函数指针间接调用。
// 名称：FUN_00021526
// 地址：0x21526
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00021526(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
  return uVar1;
}
