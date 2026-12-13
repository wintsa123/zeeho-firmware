// 功能：将调用转交给 direct_vsscanf。
// 名称：direct_sscanf
// 地址：0x1edd0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_sscanf(undefined4 param_1,undefined4 param_2)

{
  direct_vsscanf(param_1,param_2);
  return;
}
