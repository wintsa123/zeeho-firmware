// 功能：功能未能确认。
// 名称：X509_OBJECT_get0_X509
// 地址：0x15b92c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_OBJECT_get0_X509(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 1)) {
    return 0;
  }
  return param_1[1];
}
