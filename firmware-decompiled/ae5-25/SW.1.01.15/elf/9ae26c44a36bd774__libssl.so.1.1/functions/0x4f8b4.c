// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group、EC_KEY_get_conv_form、EC_GROUP_method_of、EC_METHOD_get_field_type，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004f8b4
// 地址：0x4f8b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f8b4(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  EC_KEY *key;
  EC_GROUP *group;
  point_conversion_form_t pVar2;
  EC_METHOD *meth;
  int iVar3;
  int iVar4;
  char *pcVar5;

  key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(param_3);
  group = EC_KEY_get0_group(key);
  pVar2 = EC_KEY_get_conv_form(key);
  if (pVar2 == POINT_CONVERSION_UNCOMPRESSED) {
    cVar1 = '\0';
  }
  else {
    if ((-1 < *(int *)(((int *)*param_1)[0x19] + 0x30) << 0x1c) &&
       (iVar4 = *(int *)*param_1, iVar4 != 0x10000 && 0x303 < iVar4)) {
      return 1;
    }
    meth = EC_GROUP_method_of(group);
    iVar4 = EC_METHOD_get_field_type(meth);
    if (iVar4 != 0x196) {
      if (iVar4 != 0x197) {
        return 0;
      }
      iVar4 = *param_2;
      cVar1 = '\x02';
      iVar3 = *(int *)(iVar4 + 0x11c);
      goto joined_r0x0004f928;
    }
    cVar1 = '\x01';
  }
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0x11c);
joined_r0x0004f928:
  if (iVar3 == 0) {
    return 1;
  }
  if (*(int *)(iVar4 + 0x118) != 0) {
    pcVar5 = (char *)(iVar3 + -1);
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 == cVar1) {
        return 1;
      }
    } while (pcVar5 != (char *)(iVar3 + *(int *)(iVar4 + 0x118) + -1));
  }
  return 0;
}
