// 功能：功能未能确认；可见对 EVP_PKEY_CTX_ctrl 的调用。
// 名称：EVP_PKEY_CTX_ctrl_uint64
// 地址：0x110e8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_CTX_ctrl_uint64
               (EVP_PKEY_CTX *param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined1 uStack00000000;

  EVP_PKEY_CTX_ctrl(param_1,param_2,param_3,param_4,0,&param_5);
  return;
}
