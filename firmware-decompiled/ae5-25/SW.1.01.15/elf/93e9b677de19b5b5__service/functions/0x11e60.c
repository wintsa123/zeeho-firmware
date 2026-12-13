// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
// 名称：FUN_00011e60
// 地址：0x11e60
// 组件：service
// 反编译器：Ghidra 12.2

int * FUN_00011e60(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1,&DAT_00012247,1);
  return param_1;
}
