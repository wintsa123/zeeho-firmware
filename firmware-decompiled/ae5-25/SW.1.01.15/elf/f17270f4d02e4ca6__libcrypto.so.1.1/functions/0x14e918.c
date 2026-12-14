// 功能：实现 OPENSSL_sk_new_reserve：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、OPENSSL_sk_free、ERR_put_error、CRYPTO_realloc，使用字符串 "crypto/stack/stack.c"，并访问全局量 LAB_0014e990，根据条件分支处理。
// 名称：OPENSSL_sk_new_reserve
// 地址：0x14e918
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * OPENSSL_sk_new_reserve(int param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;

  piVar1 = (int *)CRYPTO_zalloc(0x14,"crypto/stack/stack.c",0xd1);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[4] = param_1;
  if (param_2 < 1) {
    return piVar1;
  }
  if (0x3fffffff - *piVar1 < param_2) {
LAB_0014e990:
    piVar4 = (int *)0x0;
    OPENSSL_sk_free(piVar1);
  }
  else {
    param_2 = param_2 + *piVar1;
    if (param_2 < 4) {
      param_2 = 4;
    }
    if ((void *)piVar1[1] == (void *)0x0) {
      iVar3 = CRYPTO_zalloc(param_2 << 2,"crypto/stack/stack.c",0xb4);
      piVar1[1] = iVar3;
      if (iVar3 == 0) {
        ERR_put_error(0xf,0x81,0x41,"crypto/stack/stack.c",0xb5);
        goto LAB_0014e990;
      }
    }
    else {
      if (param_2 == piVar1[3]) {
        return piVar1;
      }
      pvVar2 = CRYPTO_realloc((void *)piVar1[1],param_2 << 2,"crypto/stack/stack.c",0xc6);
      if (pvVar2 == (void *)0x0) goto LAB_0014e990;
      piVar1[1] = (int)pvVar2;
    }
    piVar1[3] = param_2;
    piVar4 = piVar1;
  }
  return piVar4;
}
