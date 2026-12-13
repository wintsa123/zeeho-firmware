// 功能：功能未能确认；通过 *param_2 + 0x44 处的函数指针间接调用。
// 名称：FUN_0001ad02
// 地址：0x1ad02
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ad02(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x44))();
  return param_1;
}
