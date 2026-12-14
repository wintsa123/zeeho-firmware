// 功能：实现 OPENSSL_sk_zero：处理相关业务逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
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
