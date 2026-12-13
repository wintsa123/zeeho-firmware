// 功能：功能未能确认；通过 *param_1 + 0x1c 处的函数指针间接调用。
// 名称：FUN_0008e38c
// 地址：0x8e38c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e38c(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x1c) == 0) {
    FUN_00020326(0x10,0xad,0x42,"ec_lib.c",0x1c7);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1);
  }
  return uVar1;
}
