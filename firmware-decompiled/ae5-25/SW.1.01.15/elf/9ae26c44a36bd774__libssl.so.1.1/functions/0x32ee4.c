// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null、ERR_put_error、OPENSSL_sk_pop、SCT_set_source、OPENSSL_sk_push，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032ee4
// 地址：0x32ee4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00032ee4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*param_1 == 0) {
    iVar3 = OPENSSL_sk_new_null();
    *param_1 = iVar3;
    if (iVar3 == 0) {
      ERR_put_error(0x14,0x159,0x41,"ssl/ssl_lib.c",0x11e7);
      return -1;
    }
  }
  iVar3 = 0;
  do {
    iVar2 = OPENSSL_sk_pop(param_2);
    if (iVar2 == 0) {
      return iVar3;
    }
    iVar1 = SCT_set_source(iVar2,param_3);
    iVar3 = iVar3 + 1;
  } while ((iVar1 == 1) && (iVar1 = OPENSSL_sk_push(*param_1,iVar2), 0 < iVar1));
  OPENSSL_sk_push(param_2,iVar2);
  return -1;
}
