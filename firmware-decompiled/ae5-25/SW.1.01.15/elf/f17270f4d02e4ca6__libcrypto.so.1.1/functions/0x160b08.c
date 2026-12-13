// 功能：功能未能确认。
// 名称：X509_CRL_get0_signature
// 地址：0x160b08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_CRL_get0_signature(int param_1,int *param_2,int *param_3)

{
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + 0x34;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_1 + 0x2c;
  }
  return;
}
