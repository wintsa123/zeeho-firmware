// 功能：实现 OCSP_resp_get0_signer：查询、读取或获取所需数据；调用 X509_find_by_subject、OPENSSL_sk_num、OPENSSL_sk_value、EVP_sha1、X509_pubkey_digest，操作全局量 LAB_001249e4、LAB_001249e8，根据条件分支处理，包含循环遍历。
// 名称：OCSP_resp_get0_signer
// 地址：0x124960
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OCSP_resp_get0_signer(int param_1,undefined4 *param_2,stack_st_X509 *param_3)

{
  int iVar1;
  X509 *data;
  EVP_MD *pEVar2;
  X509_NAME *name;
  int iVar3;
  stack_st_X509 *sk;
  BUF_MEM *pBVar4;
  uchar auStack_34 [20];

  name = *(X509_NAME **)(param_1 + 8);
  if (*(int *)(param_1 + 4) == 0) {
    data = X509_find_by_subject(param_3,name);
LAB_001249e4:
    if (data != (X509 *)0x0) goto LAB_001249e8;
LAB_001249be:
    sk = *(stack_st_X509 **)(param_1 + 0x24);
    name = *(X509_NAME **)(param_1 + 8);
    if (*(int *)(param_1 + 4) != 0) goto LAB_001249f4;
    data = X509_find_by_subject(sk,name);
  }
  else {
    if (name->entries == (stack_st_X509_NAME_ENTRY *)0x14) {
      pBVar4 = name->bytes;
      iVar3 = 0;
      do {
        iVar1 = OPENSSL_sk_num(param_3);
        if (iVar1 <= iVar3) goto LAB_001249be;
        data = (X509 *)OPENSSL_sk_value(param_3,iVar3);
        pEVar2 = EVP_sha1();
        X509_pubkey_digest(data,pEVar2,auStack_34,(uint *)0x0);
        iVar1 = memcmp(pBVar4,auStack_34,0x14);
        iVar3 = iVar3 + 1;
      } while (iVar1 != 0);
      goto LAB_001249e4;
    }
    sk = *(stack_st_X509 **)(param_1 + 0x24);
LAB_001249f4:
    if (name->entries != (stack_st_X509_NAME_ENTRY *)0x14) goto LAB_001249d0;
    pBVar4 = name->bytes;
    iVar3 = 0;
    do {
      iVar1 = OPENSSL_sk_num(sk);
      if (iVar1 <= iVar3) goto LAB_001249d0;
      data = (X509 *)OPENSSL_sk_value(sk,iVar3);
      pEVar2 = EVP_sha1();
      X509_pubkey_digest(data,pEVar2,auStack_34,(uint *)0x0);
      iVar1 = memcmp(pBVar4,auStack_34,0x14);
      iVar3 = iVar3 + 1;
    } while (iVar1 != 0);
  }
  if (data != (X509 *)0x0) {
LAB_001249e8:
    *param_2 = data;
    return 1;
  }
LAB_001249d0:
  *param_2 = 0;
  return 0;
}
