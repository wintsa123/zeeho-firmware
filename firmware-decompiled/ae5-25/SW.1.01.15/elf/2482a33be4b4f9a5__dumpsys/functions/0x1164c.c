// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
// 名称：FUN_0001164c
// 地址：0x1164c
// 组件：dumpsys
// 反编译器：Ghidra 12.2

int * FUN_0001164c(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1,&DAT_00011704,1);
  return param_1;
}
