// 功能：将调用转交给 FUN_0002cfdc。
// 名称：acc_memcpy_from_device
// 地址：0x2d60c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_memcpy_from_device(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002cfdc(1,param_2,param_1,param_3,0xfffffffe,"acc_memcpy_from_device");
  return;
}
