// 功能：实现 gost_enc_with_key：处理相关业务逻辑；调用 gost_key、gostcrypt。
// 名称：gost_enc_with_key
// 地址：0x17eb8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void gost_enc_with_key(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  gost_key();
  gostcrypt(param_1,param_3,param_4);
  return;
}
