// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、BIO_read、BIO_copy_next_retry，操作全局量 LAB_0007bcb8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007bc2c
// 地址：0x7bc2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0007bc2c(BIO *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  bio_st *pbVar6;
  char *pcVar7;
  int iVar8;

  pbVar6 = param_1->next_bio;
  param_3 = param_3 + -1;
  BIO_clear_flags(param_1,0xf);
  iVar2 = pbVar6->init;
  iVar8 = 0;
  do {
    while (iVar2 < 1) {
      iVar2 = BIO_read(param_1->prev_bio,pbVar6->cb_arg,(int)pbVar6->method);
      if (iVar2 < 1) {
        BIO_copy_next_retry(param_1);
        *param_2 = '\0';
        if (iVar8 == 0 && iVar2 != 0) {
          iVar8 = iVar2;
        }
        return iVar8;
      }
      pbVar6->init = iVar2;
      pbVar6->shutdown = 0;
    }
    iVar3 = pbVar6->shutdown;
    if (0 < param_3) {
      iVar4 = 0;
      pcVar5 = pbVar6->cb_arg + iVar3 + -1;
      pcVar7 = param_2;
      do {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
        param_2 = pcVar7 + 1;
        *pcVar7 = cVar1;
        if (cVar1 == '\n') {
          iVar4 = iVar4 + 1;
          iVar8 = iVar8 + iVar4;
          pbVar6->init = pbVar6->init - iVar4;
          pbVar6->shutdown = iVar4 + pbVar6->shutdown;
          goto LAB_0007bcb8;
        }
        iVar2 = pbVar6->init;
        iVar4 = iVar4 + 1;
        iVar3 = iVar2;
        if (param_3 <= iVar2) {
          iVar3 = param_3;
        }
        pcVar7 = param_2;
      } while (iVar4 < iVar3);
      iVar2 = iVar2 - iVar4;
      iVar8 = iVar8 + iVar4;
      param_3 = param_3 - iVar4;
      iVar3 = iVar4 + pbVar6->shutdown;
    }
    pbVar6->init = iVar2;
    pbVar6->shutdown = iVar3;
  } while (param_3 != 0);
LAB_0007bcb8:
  *param_2 = '\0';
  return iVar8;
}
