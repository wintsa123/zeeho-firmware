// 功能：功能未能确认；通过 *param_1 + 0x20 处的函数指针间接调用。
// 名称：FUN_0008e3ce
// 地址：0x8e3ce
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008e3ce(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x20) == 0) {
    FUN_00020326(0x10,0xab,0x42,"ec_lib.c",0x1d2);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  }
  return uVar1;
}
