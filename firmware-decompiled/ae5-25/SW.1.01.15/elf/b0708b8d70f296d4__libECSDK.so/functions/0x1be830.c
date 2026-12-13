// 功能：通过函数指针 *param_2 转发调用。
// 名称：FUN_001be830
// 地址：0x1be830
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001be830(undefined4 *param_1,undefined4 *param_2)

{
  (*(code *)*param_2)(param_1[6],param_1[2],param_1[3],param_1[1],*param_1);
  return;
}
