// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、BIO_set_flags、memcpy、ERR_put_error，使用字符串 "crypto/bio/bss_bio.c"，并访问全局量 LAB_0007e55a，根据条件分支处理。
// 名称：FUN_0007e4ec
// 地址：0x7e4ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * FUN_0007e4ec(BIO *param_1,void *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  bio_st *pbVar4;
  char *__n;
  size_t __n_00;

  BIO_clear_flags(param_1,0xf);
  pcVar1 = (char *)0x0;
  if ((param_1->shutdown != 0) &&
     (pcVar1 = (char *)0x0, param_2 != (void *)0x0 && param_3 != (char *)0x0)) {
    pbVar4 = param_1->next_bio;
    pbVar4->retry_reason = 0;
    if (pbVar4->callback == (_func_745 *)0x0) {
      pcVar2 = pbVar4->cb_arg;
      pcVar3 = (char *)pbVar4->shutdown;
      if (pcVar2 == pcVar3) {
        BIO_set_flags(param_1,10);
        pcVar1 = (char *)0xffffffff;
      }
      else {
        pcVar1 = param_3;
        if (pcVar3 + -(int)pcVar2 <= param_3) {
          pcVar1 = pcVar3 + -(int)pcVar2;
        }
        __n = pcVar1;
        while( true ) {
          pcVar2 = pcVar2 + pbVar4->init;
          if (pcVar3 <= pcVar2) {
            pcVar2 = pcVar2 + -(int)pcVar3;
          }
          __n_00 = (int)pcVar3 - (int)pcVar2;
          if (pcVar2 + (int)__n <= pcVar3) break;
          memcpy(pcVar2 + pbVar4->flags,param_2,__n_00);
          __n = pcVar2 + ((int)__n - (int)pcVar3);
          param_2 = (void *)((int)param_2 + __n_00);
          pcVar2 = pbVar4->cb_arg + __n_00;
          pbVar4->cb_arg = pcVar2;
          if (__n == (char *)0x0) goto LAB_0007e55a;
          pcVar3 = (char *)pbVar4->shutdown;
        }
        memcpy(pcVar2 + pbVar4->flags,param_2,(size_t)__n);
        pbVar4->cb_arg = pbVar4->cb_arg + (int)__n;
      }
    }
    else {
      ERR_put_error(0x20,0x71,0x7c,"crypto/bio/bss_bio.c",0x121);
      pcVar1 = (char *)0xffffffff;
    }
  }
LAB_0007e55a:
  return pcVar1;
}
