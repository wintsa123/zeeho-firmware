// 功能：实现 omac1_aes_128：处理相关业务逻辑；调用 omac1_aes_128_vector。
// 名称：omac1_aes_128
// 地址：0x65fda
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void omac1_aes_128(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c [2];

  local_10 = param_3;
  local_c[0] = param_2;
  omac1_aes_128_vector(param_1,1,local_c,&local_10,param_4);
  return;
}
