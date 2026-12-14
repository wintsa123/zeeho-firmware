// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ASN1_TYPE_get、d2i_GOST_CIPHER_PARAMS、OBJ_obj2nid、OBJ_nid2obj、get_encryption_params，使用字符串 "gost_crypt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c890
// 地址：0x1c890
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c890(int *param_1,ASN1_TYPE *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  size_t __n;
  undefined4 uVar6;
  uchar *local_1c [2];

  puVar5 = (undefined4 *)param_1[0x18];
  iVar1 = ASN1_TYPE_get(param_2);
  if (iVar1 != 0x10) {
    return 0xffffffff;
  }
  local_1c[0] = ((param_2->value).asn1_string)->data;
  piVar2 = (int *)d2i_GOST_CIPHER_PARAMS(0,local_1c,((param_2->value).asn1_string)->length);
  __n = *(size_t *)(*param_1 + 0xc);
  if (__n == *(size_t *)*piVar2) {
    iVar1 = OBJ_obj2nid((ASN1_OBJECT *)piVar2[1]);
    if (iVar1 != 0) {
      OBJ_nid2obj(iVar1);
    }
    puVar3 = (undefined4 *)get_encryption_params();
    if (puVar3 == (undefined4 *)0x0) {
      GOST_CIPHER_PARAMS_free(piVar2);
      return 0xffffffff;
    }
    uVar6 = puVar3[2];
    uVar4 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = 0;
    puVar5[2] = uVar6;
    gost_init(puVar5 + 3,uVar4);
    memcpy(param_1 + 4,*(void **)(*piVar2 + 8),__n);
    GOST_CIPHER_PARAMS_free(piVar2);
    uVar4 = 1;
  }
  else {
    GOST_CIPHER_PARAMS_free();
    ERR_GOST_error(0x6c,0x6e,"gost_crypt.c",0x1ea);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
