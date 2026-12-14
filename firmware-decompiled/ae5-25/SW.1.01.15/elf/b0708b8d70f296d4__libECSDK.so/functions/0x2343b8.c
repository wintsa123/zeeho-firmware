// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、memcpy、BIO_read、BIO_copy_next_retry，操作全局量 LAB_00234446、LAB_00234456，根据条件分支处理，包含循环遍历。
// 名称：FUN_002343b8
// 地址：0x2343b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_002343b8(BIO *param_1,void *param_2,size_t param_3)

{
  BIO *b;
  size_t sVar1;
  int *piVar2;
  size_t len;
  size_t __n;
  size_t sVar3;
  void *data;
  bool bVar4;

  if (((param_2 == (void *)0x0) || (piVar2 = param_1->ptr, piVar2 == (int *)0x0)) ||
     (param_1->next_bio == (bio_st *)0x0)) {
    return 0;
  }
  sVar3 = 0;
  BIO_clear_flags(param_1,0xf);
  sVar1 = piVar2[3];
  while( true ) {
    __n = param_3;
    if ((int)sVar1 <= (int)param_3) {
      __n = sVar1;
    }
    len = param_3;
    data = param_2;
    if (sVar1 != 0) {
      sVar3 = sVar3 + __n;
      data = (void *)((int)param_2 + __n);
      memcpy(param_2,(void *)(piVar2[2] + piVar2[4]),__n);
      len = param_3 - __n;
      piVar2[3] = piVar2[3] - __n;
      piVar2[4] = piVar2[4] + __n;
      if ((int)param_3 <= (int)sVar1) {
        return sVar3;
      }
    }
    b = param_1->next_bio;
    if (*piVar2 < (int)len) goto LAB_00234446;
    sVar1 = BIO_read(b,(void *)piVar2[2],*piVar2);
    if ((int)sVar1 < 1) break;
    piVar2[3] = sVar1;
    piVar2[4] = 0;
    param_3 = len;
    param_2 = data;
  }
LAB_00234456:
  BIO_copy_next_retry(param_1);
  if (0 < (int)sVar3 || sVar1 == 0) {
    sVar1 = sVar3;
  }
  return sVar1;
LAB_00234446:
  while( true ) {
    sVar1 = BIO_read(b,data,len);
    data = (void *)((int)data + sVar1);
    if ((int)sVar1 < 1) break;
    bVar4 = len == sVar1;
    sVar3 = sVar3 + sVar1;
    len = len - sVar1;
    if (bVar4) {
      return sVar3;
    }
    b = param_1->next_bio;
  }
  goto LAB_00234456;
}
