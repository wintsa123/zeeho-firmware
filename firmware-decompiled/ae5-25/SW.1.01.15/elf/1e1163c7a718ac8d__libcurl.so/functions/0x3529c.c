// 功能：功能未能确认；通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_0003529c
// 地址：0x3529c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003529c(int *param_1)

{
  (**(code **)(*param_1 + 4))(param_1[1]);
  return 0;
}
