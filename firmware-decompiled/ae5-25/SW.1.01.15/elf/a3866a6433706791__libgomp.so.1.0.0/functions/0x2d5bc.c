// 功能：将调用转交给 FUN_0002cfdc。
// 名称：acc_memcpy_to_device
// 地址：0x2d5bc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_memcpy_to_device(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002cfdc(0,param_1,param_2,param_3,0xfffffffe,"acc_memcpy_to_device");
  return;
}
