// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、OBJ_find_sigid_algs、EVP_PKEY_asn1_find、OBJ_nid2sn、EVP_get_digestbyname，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c978
// 地址：0x15c978
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0015c978(int param_1)

{
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  char *name;
  EVP_MD *md;
  int local_18;
  int local_14 [2];

  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)(param_1 + 0x48));
  iVar1 = OBJ_find_sigid_algs(iVar1,local_14,&local_18);
  if ((iVar1 != 0) && (local_18 != 0)) {
    *(int *)(param_1 + 100) = local_18;
    if (local_14[0] == 0) {
      pEVar2 = EVP_PKEY_asn1_find((ENGINE **)0x0,local_18);
      if (((pEVar2 != (EVP_PKEY_ASN1_METHOD *)0x0) && (*(code **)(pEVar2 + 0x70) != (code *)0x0)) &&
         (iVar1 = (**(code **)(pEVar2 + 0x70))
                            ((undefined8 *)(param_1 + 0x60),param_1 + 0x48,param_1 + 0x50),
         iVar1 != 0)) {
        *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 1;
      }
    }
    else {
      *(int *)(param_1 + 0x60) = local_14[0];
      *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 1;
      name = OBJ_nid2sn(local_14[0]);
      md = EVP_get_digestbyname(name);
      if (md != (EVP_MD *)0x0) {
        iVar1 = EVP_MD_size(md);
        *(int *)(param_1 + 0x68) = iVar1 << 2;
        if ((local_14[0] == 0x40) || (local_14[0] - 0x2a0U < 3)) {
          *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 2;
        }
      }
    }
  }
  return;
}
