// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、EVP_sha256、OBJ_obj2nid、OBJ_nid2sn，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00153f60
// 地址：0x153f60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00153f60(undefined4 param_1,X509 *param_2)

{
  char *name;
  int iVar1;
  undefined4 *puVar2;
  EVP_MD *type;
  X509 *pXVar3;
  size_t __n;
  int iVar4;
  undefined8 uVar5;
  size_t local_64;
  uchar auStack_60 [68];

  iVar4 = 0;
  pXVar3 = param_2;
  do {
    iVar1 = OPENSSL_sk_num(param_1,pXVar3);
    if (iVar1 <= iVar4) {
      return -1;
    }
    puVar2 = (undefined4 *)OPENSSL_sk_value(param_1,iVar4);
    if ((undefined4 *)*puVar2 == (undefined4 *)0x0) {
      type = EVP_sha256();
    }
    else {
      iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)*puVar2);
      name = OBJ_nid2sn(iVar1);
      type = EVP_get_digestbyname(name);
    }
    X509_digest(param_2,type,auStack_60,&local_64);
    __n = *(size_t *)puVar2[1];
    if (__n != local_64) {
      return -1;
    }
    iVar1 = memcmp((void *)((size_t *)puVar2[1])[2],auStack_60,__n);
    pXVar3 = param_2;
    if (iVar1 == 0) {
      if (puVar2[2] == 0) {
        return iVar4;
      }
      uVar5 = FUN_00153e74();
      pXVar3 = (X509 *)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        return iVar4;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
