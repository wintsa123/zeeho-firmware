// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：OPENSSL_sk_zero
// 地址：0x14e780
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_sk_zero(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  memset((void *)param_1[1],0,*param_1 << 2);
  *param_1 = 0;
  return;
}
