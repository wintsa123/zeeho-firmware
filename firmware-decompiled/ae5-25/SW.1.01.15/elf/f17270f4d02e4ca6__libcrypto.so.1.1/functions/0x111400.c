// 功能：实现 CRYPTO_set_ex_data：设置、写入或发送数据；调用 OPENSSL_sk_new_null、OPENSSL_sk_num、OPENSSL_sk_set、OPENSSL_sk_push、ERR_put_error，使用字符串 "crypto/ex_data.c"，并访问全局量 LAB_00111448，根据条件分支处理。
// 名称：CRYPTO_set_ex_data
// 地址：0x111400
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CRYPTO_set_ex_data(CRYPTO_EX_DATA *ad,int idx,void *val)

{
  int iVar1;
  int iVar2;
  stack_st_void *psVar3;

  psVar3 = ad->sk;
  if (psVar3 == (stack_st_void *)0x0) {
    psVar3 = (stack_st_void *)OPENSSL_sk_new_null();
    ad->sk = psVar3;
    if (psVar3 == (stack_st_void *)0x0) {
      iVar1 = 0x177;
      goto LAB_00111448;
    }
  }
  iVar1 = OPENSSL_sk_num(psVar3);
  do {
    if (idx < iVar1) {
      OPENSSL_sk_set(ad->sk,idx,val);
      return 1;
    }
    iVar2 = OPENSSL_sk_push(ad->sk,0);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar1 = 0x17e;
LAB_00111448:
  ERR_put_error(0xf,0x66,0x41,"crypto/ex_data.c",iVar1);
  return 0;
}
