// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO_clear_flags、memcpy、BIO_write、BIO_copy_next_retry，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c3bc
// 地址：0x7c3bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0007c3bc(BIO *param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  int iVar2;
  int len;
  _func_745 *p_Var3;
  size_t sVar4;
  bio_st *pbVar5;
  size_t sVar6;

  __n = strlen(param_2);
  if (__n == 0) {
    return 0;
  }
  pbVar5 = param_1->next_bio;
  sVar4 = 0;
  if ((pbVar5 != (bio_st *)0x0) && (sVar4 = 0, param_1->prev_bio != (bio_st *)0x0)) {
    BIO_clear_flags(param_1,0xf);
    len = pbVar5->retry_reason;
    iVar2 = pbVar5->num;
    p_Var3 = pbVar5->callback;
    iVar1 = iVar2 + len;
    sVar4 = (int)p_Var3 - iVar1;
    if ((int)sVar4 < (int)__n) {
      sVar6 = 0;
      do {
        if (len != 0) {
          if (0 < (int)sVar4) {
            __n = __n - sVar4;
            sVar6 = sVar6 + sVar4;
            memcpy((void *)(iVar1 + pbVar5->flags),param_2,sVar4);
            iVar2 = pbVar5->num;
            param_2 = param_2 + sVar4;
            len = sVar4 + pbVar5->retry_reason;
            pbVar5->retry_reason = len;
          }
          do {
            sVar4 = BIO_write(param_1->prev_bio,(void *)(iVar2 + pbVar5->flags),len);
            if ((int)sVar4 < 1) {
              BIO_copy_next_retry(param_1);
              if (sVar6 == 0 && sVar4 != 0) {
                sVar6 = sVar4;
              }
              return sVar6;
            }
            len = pbVar5->retry_reason - sVar4;
            iVar2 = pbVar5->num + sVar4;
            pbVar5->retry_reason = len;
            pbVar5->num = iVar2;
          } while (len != 0);
          p_Var3 = pbVar5->callback;
        }
        pbVar5->num = 0;
        while ((int)p_Var3 <= (int)__n) {
          sVar4 = BIO_write(param_1->prev_bio,param_2,__n);
          param_2 = param_2 + sVar4;
          if ((int)sVar4 < 1) {
            BIO_copy_next_retry(param_1);
            if (sVar4 != 0 && sVar6 == 0) {
              sVar6 = sVar4;
            }
            return sVar6;
          }
          __n = __n - sVar4;
          sVar6 = sVar6 + sVar4;
          if (__n == 0) {
            return sVar6;
          }
          p_Var3 = pbVar5->callback;
        }
        len = pbVar5->retry_reason;
        iVar2 = pbVar5->num;
        iVar1 = len + iVar2;
        sVar4 = (int)p_Var3 - iVar1;
      } while ((int)sVar4 < (int)__n);
      sVar4 = sVar6 + __n;
    }
    else {
      sVar4 = __n;
    }
    memcpy((void *)(iVar1 + pbVar5->flags),param_2,__n);
    pbVar5->retry_reason = pbVar5->retry_reason + __n;
  }
  return sVar4;
}
