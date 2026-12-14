// 功能：实现 CRYPTO_get_ex_data：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_get_ex_data
// 地址：0x11147c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_get_ex_data(CRYPTO_EX_DATA *ad,int idx)

{
  int iVar1;
  void *pvVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;

  if ((ad->sk == (stack_st_void *)0x0) || (iVar1 = OPENSSL_sk_num(), iVar1 <= idx)) {
    return (void *)0x0;
  }
  pvVar2 = (void *)OPENSSL_sk_value(ad->sk,idx,extraout_r2,in_r3);
  return pvVar2;
}
