// 功能：功能未能确认；通过 *param_2 + 0xc 处的函数指针间接调用。
// 名称：FUN_415bc7b0
// 地址：0x415bc7b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415bc7b0(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0xc))();
  return param_1;
}
