// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 curl_msnprintf、s、BN_print、BIO_ctrl、FUN_00056a98，使用字符串 "%s(%s)"，根据条件分支处理。
// 名称：FUN_0005220c
// 地址：0x5220c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0005220c(undefined4 param_1,BIO *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,BIGNUM *param_6)

{
  long lVar1;
  undefined4 local_3c;
  undefined1 auStack_38 [32];

  curl_msnprintf(auStack_38,0x20,"%s(%s)",param_4,param_5);
  if (param_6 != (BIGNUM *)0x0) {
    BN_print(param_2,param_6);
  }
  lVar1 = BIO_ctrl(param_2,3,0,&local_3c);
  FUN_00056a98(param_1,param_3,auStack_38,local_3c,lVar1);
  BIO_ctrl(param_2,1,0,(void *)0x0);
  return;
}
