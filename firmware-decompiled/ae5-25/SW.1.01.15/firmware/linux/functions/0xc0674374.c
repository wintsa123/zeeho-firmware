// 功能：将调用转交给 __udp4_lib_err。
// 名称：udp_err
// 地址：0xc0674374
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_err(undefined4 param_1,undefined4 param_2)

{
  __udp4_lib_err(param_1,param_2,&DAT_c0802d68);
  return;
}
