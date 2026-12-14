// 功能：实现 OPENSSL_sk_deep_copy：复制、移动或整理数据；调用 CRYPTO_malloc、ERR_put_error、CRYPTO_zalloc、CRYPTO_free、OPENSSL_sk_free，使用字符串 "crypto/stack/stack.c"，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_sk_deep_copy
// 地址：0x14e848
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * OPENSSL_sk_deep_copy(int *param_1,code *param_2,code *param_3)

{
  int *ptr;
  int iVar1;
  int iVar2;
  int iVar3;

  ptr = CRYPTO_malloc(0x14,"crypto/stack/stack.c",0x50);
  if (ptr == (int *)0x0) {
    ERR_put_error(0xf,0x7f,0x41,"crypto/stack/stack.c",0x51);
  }
  else {
    iVar1 = param_1[1];
    iVar2 = param_1[2];
    iVar3 = param_1[3];
    *ptr = *param_1;
    ptr[1] = iVar1;
    ptr[2] = iVar2;
    ptr[3] = iVar3;
    iVar1 = *param_1;
    ptr[4] = param_1[4];
    if (iVar1 == 0) {
      ptr[1] = 0;
      ptr[3] = 0;
    }
    else {
      if (iVar1 < 4) {
        iVar1 = 4;
      }
      ptr[3] = iVar1;
      iVar1 = CRYPTO_zalloc(iVar1 << 2,"crypto/stack/stack.c",0x60);
      ptr[1] = iVar1;
      if (iVar1 == 0) {
        CRYPTO_free(ptr);
        ptr = (int *)0x0;
      }
      else {
        iVar1 = *ptr;
        if (0 < iVar1) {
          iVar2 = 0;
          do {
            if (*(int *)(param_1[1] + iVar2 * 4) != 0) {
              iVar3 = ptr[1];
              iVar1 = (*param_2)();
              *(int *)(iVar3 + iVar2 * 4) = iVar1;
              if (iVar1 == 0) {
                while (iVar2 != 0) {
                  iVar2 = iVar2 + -1;
                  if (*(int *)(ptr[1] + iVar2 * 4) != 0) {
                    (*param_3)();
                  }
                }
                OPENSSL_sk_free(ptr);
                return (int *)0x0;
              }
              iVar1 = *ptr;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar1);
        }
      }
    }
  }
  return ptr;
}
