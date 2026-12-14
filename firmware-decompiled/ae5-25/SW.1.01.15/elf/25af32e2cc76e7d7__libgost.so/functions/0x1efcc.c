// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、EVP_PKEY_CTX_get_data、ERR_GOST_error、strcmp、string_to_hex，使用字符串 "gost_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001efcc
// 地址：0x1efcc
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001efcc(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  uchar *ptr;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_1c [2];

  if ((((*param_2 == 'k') && (param_2[1] == 'e')) && (param_2[2] == 'y')) && (param_2[3] == '\0')) {
    sVar1 = strlen(param_3);
    if (sVar1 == 0x20) {
      puVar3 = EVP_PKEY_CTX_get_data(param_1);
      uVar5 = *(undefined4 *)(param_3 + 4);
      uVar6 = *(undefined4 *)(param_3 + 8);
      uVar4 = *(undefined4 *)(param_3 + 0xc);
      puVar3[2] = *(undefined4 *)param_3;
      puVar3[3] = uVar5;
      puVar3[4] = uVar6;
      puVar3[5] = uVar4;
      uVar5 = *(undefined4 *)(param_3 + 0x14);
      uVar6 = *(undefined4 *)(param_3 + 0x18);
      uVar4 = *(undefined4 *)(param_3 + 0x1c);
      puVar3[6] = *(undefined4 *)(param_3 + 0x10);
      puVar3[7] = uVar5;
      puVar3[8] = uVar6;
      puVar3[9] = uVar4;
      *puVar3 = 1;
      return 1;
    }
    ERR_GOST_error(0x81,0x6f,"gost_pmeth.c",0x1f9);
    return 0;
  }
  iVar2 = strcmp(param_2,"hexkey");
  if (iVar2 == 0) {
    ptr = string_to_hex(param_3,local_1c);
    if ((ptr == (uchar *)0x0) || (local_1c[0] != 0x20)) {
      ERR_GOST_error(0x81,0x6f,"gost_pmeth.c",0x205);
      CRYPTO_free(ptr);
      uVar4 = 0;
    }
    else {
      puVar3 = EVP_PKEY_CTX_get_data(param_1);
      uVar6 = *(undefined4 *)(ptr + 4);
      uVar5 = *(undefined4 *)(ptr + 8);
      uVar4 = *(undefined4 *)(ptr + 0xc);
      puVar3[2] = *(undefined4 *)ptr;
      puVar3[3] = uVar6;
      puVar3[4] = uVar5;
      puVar3[5] = uVar4;
      uVar6 = *(undefined4 *)(ptr + 0x14);
      uVar5 = *(undefined4 *)(ptr + 0x18);
      uVar4 = *(undefined4 *)(ptr + 0x1c);
      puVar3[6] = *(undefined4 *)(ptr + 0x10);
      puVar3[7] = uVar6;
      puVar3[8] = uVar5;
      puVar3[9] = uVar4;
      *puVar3 = 1;
      CRYPTO_free(ptr);
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}
