// 功能：功能未能确认；通过 *param_1 + 0x14 处的函数指针间接调用。
// 名称：FUN_0008e2e8
// 地址：0x8e2e8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0008e2e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x14) == 0) {
    FUN_00020326(0x10,0xb0,0x42,"ec_lib.c",0x1b1);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}
