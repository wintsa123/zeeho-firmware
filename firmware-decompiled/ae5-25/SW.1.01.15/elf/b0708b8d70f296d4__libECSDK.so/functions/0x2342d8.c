// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、BIO_read、BIO_copy_next_retry，操作全局量 LAB_00234366，根据条件分支处理，包含循环遍历。
// 名称：FUN_002342d8
// 地址：0x2342d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_002342d8(BIO *param_1,char *param_2,int param_3)

{
  void *data;
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  piVar6 = param_1->ptr;
  param_3 = param_3 + -1;
  iVar7 = 0;
  BIO_clear_flags(param_1,0xf);
  iVar2 = piVar6[3];
  do {
    while (data = (void *)piVar6[2], iVar2 < 1) {
      iVar2 = BIO_read(param_1->next_bio,data,*piVar6);
      if (iVar2 < 1) {
        BIO_copy_next_retry(param_1);
        *param_2 = '\0';
        if (iVar2 != 0 && iVar7 < 1) {
          iVar7 = iVar2;
        }
        return iVar7;
      }
      piVar6[3] = iVar2;
      piVar6[4] = 0;
    }
    iVar8 = piVar6[4];
    if (param_3 < 1) {
      iVar1 = 0;
      pcVar3 = param_2;
    }
    else {
      pcVar5 = (char *)((int)data + iVar8);
      pcVar3 = param_2 + 1;
      *param_2 = *(char *)((int)data + iVar8);
      pcVar4 = pcVar3;
      if (*(char *)((int)data + iVar8) == '\n') {
        iVar1 = 1;
LAB_00234366:
        iVar7 = iVar7 + iVar1;
        piVar6[3] = piVar6[3] - iVar1;
        piVar6[4] = iVar1 + piVar6[4];
        break;
      }
      while( true ) {
        iVar2 = piVar6[3];
        iVar1 = (int)pcVar4 - (int)param_2;
        iVar8 = iVar2;
        if (param_3 <= iVar2) {
          iVar8 = param_3;
        }
        if (iVar8 <= iVar1) break;
        pcVar5 = pcVar5 + 1;
        pcVar3 = pcVar4 + 1;
        *pcVar4 = *pcVar5;
        pcVar4 = pcVar3;
        if (*pcVar5 == '\n') {
          iVar1 = iVar1 + 1;
          goto LAB_00234366;
        }
      }
      iVar8 = piVar6[4];
      iVar7 = iVar7 + iVar1;
      param_3 = param_3 - iVar1;
      pcVar3 = pcVar4;
    }
    iVar2 = iVar2 - iVar1;
    piVar6[3] = iVar2;
    piVar6[4] = iVar1 + iVar8;
    param_2 = pcVar3;
  } while (param_3 != 0);
  *pcVar3 = '\0';
  return iVar7;
}
