// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha1、X509_digest、X509_check_purpose、OPENSSL_sk_num、OPENSSL_sk_value，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00153ed4
// 地址：0x153ed4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00153ed4(int param_1,X509 *param_2)

{
  EVP_MD *type;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uchar auStack_2c [20];

  if (param_1 != 0 && param_2 != (X509 *)0x0) {
    type = EVP_sha1();
    X509_digest(param_2,type,auStack_2c,(uint *)0x0);
    X509_check_purpose(param_2,-1,0);
    for (iVar3 = 0; iVar1 = OPENSSL_sk_num(param_1), iVar3 < iVar1; iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)OPENSSL_sk_value(param_1,iVar3);
      if (((*(int *)*puVar2 == 0x14) &&
          (iVar1 = memcmp((void *)((int *)*puVar2)[2],auStack_2c,0x14), iVar1 == 0)) &&
         ((puVar2[1] == 0 || (iVar1 = FUN_00153e74(puVar2[1],param_2), iVar1 == 0)))) {
        return iVar3;
      }
    }
  }
  return -1;
}
