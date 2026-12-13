// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
// 名称：FUN_0023aa18
// 地址：0x23aa18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0023aa18(int *param_1)

{
  (**(code **)(*param_1 + 8))();
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}
