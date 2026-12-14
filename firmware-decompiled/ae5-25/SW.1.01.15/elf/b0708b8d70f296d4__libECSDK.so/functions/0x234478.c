// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO_clear_flags、memcpy、BIO_write、BIO_copy_next_retry，操作全局量 LAB_002344ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_00234478
// 地址：0x234478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00234478(BIO *param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  int len;
  int iVar2;
  size_t __n_00;
  int iVar3;
  void *pvVar4;
  int iVar5;

  __n = strlen(param_2);
  iVar3 = 0;
  if (__n != 0) {
    pvVar4 = param_1->ptr;
    iVar3 = 0;
    if ((pvVar4 != (void *)0x0) && (iVar3 = 0, param_1->next_bio != (bio_st *)0x0)) {
      BIO_clear_flags(param_1,0xf);
      iVar1 = *(int *)((int)pvVar4 + 4);
      iVar3 = 0;
      while( true ) {
        len = *(int *)((int)pvVar4 + 0x18);
        iVar2 = *(int *)((int)pvVar4 + 0x1c);
        iVar5 = len + iVar2;
        __n_00 = iVar1 - iVar5;
        if ((int)__n <= (int)__n_00) break;
        if (len != 0) {
          iVar1 = *(int *)((int)pvVar4 + 0x14);
          if (0 < (int)__n_00) {
            __n = __n - __n_00;
            memcpy((void *)(iVar1 + iVar5),param_2,__n_00);
            iVar3 = iVar3 + __n_00;
            iVar1 = *(int *)((int)pvVar4 + 0x14);
            param_2 = param_2 + __n_00;
            iVar2 = *(int *)((int)pvVar4 + 0x1c);
            len = *(int *)((int)pvVar4 + 0x18) + __n_00;
            *(int *)((int)pvVar4 + 0x18) = len;
          }
          while( true ) {
            iVar2 = BIO_write(param_1->next_bio,(void *)(iVar1 + iVar2),len);
            if (iVar2 < 1) goto LAB_002344ee;
            len = *(int *)((int)pvVar4 + 0x18) - iVar2;
            iVar2 = *(int *)((int)pvVar4 + 0x1c) + iVar2;
            *(int *)((int)pvVar4 + 0x18) = len;
            *(int *)((int)pvVar4 + 0x1c) = iVar2;
            if (len == 0) break;
            iVar1 = *(int *)((int)pvVar4 + 0x14);
          }
          iVar1 = *(int *)((int)pvVar4 + 4);
        }
        *(undefined4 *)((int)pvVar4 + 0x1c) = 0;
        while (iVar1 <= (int)__n) {
          iVar2 = BIO_write(param_1->next_bio,param_2,__n);
          param_2 = param_2 + iVar2;
          if (iVar2 < 1) {
LAB_002344ee:
            BIO_copy_next_retry(param_1);
            if (iVar2 == 0 || iVar3 != 0) {
              return iVar3;
            }
            return iVar2;
          }
          __n = __n - iVar2;
          iVar3 = iVar3 + iVar2;
          if (__n == 0) {
            return iVar3;
          }
          iVar1 = *(int *)((int)pvVar4 + 4);
        }
      }
      iVar3 = iVar3 + __n;
      memcpy((void *)(*(int *)((int)pvVar4 + 0x14) + iVar5),param_2,__n);
      *(size_t *)((int)pvVar4 + 0x18) = *(int *)((int)pvVar4 + 0x18) + __n;
    }
  }
  return iVar3;
}
