// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、BIO_clear_flags、memmove、BUF_MEM_grow_clean、memcpy，使用字符串 "crypto/bio/bss_mem.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000806a4
// 地址：0x806a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_000806a4(BIO *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  char *pcVar2;
  char *__src;
  _func_737 *p_Var3;
  BIO_METHOD *pBVar4;
  _func_738 *p_Var5;
  _func_745 *p_Var6;
  bio_st *pbVar7;
  bio_st *pbVar8;
  int iVar9;

  pbVar8 = param_1->next_bio;
  if (param_2 == (void *)0x0) {
    param_3 = 0xffffffff;
    ERR_put_error(0x20,0x75,0x73,"crypto/bio/bss_mem.c",0xd3);
  }
  else if (param_1->retry_reason << 0x16 < 0) {
    param_3 = 0xffffffff;
    ERR_put_error(0x20,0x75,0x7e,"crypto/bio/bss_mem.c",0xd7);
  }
  else {
    BIO_clear_flags(param_1,0xf);
    if (param_3 != 0) {
      iVar9 = *(int *)pbVar8->callback;
      if ((param_1->shutdown != 0) && (pbVar7 = param_1->next_bio, pbVar7 != (bio_st *)0x0)) {
        __src = *(char **)(pbVar7->callback + 4);
        pcVar2 = pbVar7->method->name;
        if (__src != pcVar2) {
          memmove(pcVar2,__src,*(size_t *)pbVar7->callback);
          pBVar4 = pbVar7->method;
          p_Var6 = pbVar7->callback;
          pBVar4->type = *(int *)p_Var6;
          *(char **)(p_Var6 + 4) = pBVar4->name;
        }
      }
      iVar1 = BUF_MEM_grow_clean((BUF_MEM *)pbVar8->method,param_3 + iVar9);
      if (iVar1 == 0) {
        param_3 = 0xffffffff;
      }
      else {
        memcpy(pbVar8->method->name + iVar9,param_2,param_3);
        pBVar4 = pbVar8->method;
        p_Var6 = pbVar8->callback;
        pcVar2 = pBVar4->name;
        p_Var3 = pBVar4->bwrite;
        p_Var5 = pBVar4->bread;
        *(int *)p_Var6 = pBVar4->type;
        *(char **)(p_Var6 + 4) = pcVar2;
        *(_func_737 **)(p_Var6 + 8) = p_Var3;
        *(_func_738 **)(p_Var6 + 0xc) = p_Var5;
      }
    }
  }
  return param_3;
}
