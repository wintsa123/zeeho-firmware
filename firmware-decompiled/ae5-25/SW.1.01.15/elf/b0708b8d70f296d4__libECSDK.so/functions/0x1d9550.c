// 功能：实现 X509_CRL_METHOD_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc，使用字符串 "x_crl.c"，根据条件分支处理。
// 名称：X509_CRL_METHOD_new
// 地址：0x1d9550
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_CRL_METHOD_new(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 *puVar1;

  puVar1 = CRYPTO_malloc(0x14,"x_crl.c",0x1e4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    *puVar1 = 1;
  }
  return;
}
