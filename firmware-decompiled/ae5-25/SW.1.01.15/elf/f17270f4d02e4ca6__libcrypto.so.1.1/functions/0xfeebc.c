// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_asn1_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000feebc
// 地址：0xfeebc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000feebc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EVP_PKEY_ASN1_METHOD *local_20;
  int local_1c;

  if ((*(code **)(param_1 + 0x28) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_1 + 0x28))(param_1,0,&local_1c), 0 < iVar1)) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        iVar2 = (**(code **)(param_1 + 0x28))(param_1,&local_20,0,*(undefined4 *)(local_1c + iVar2))
        ;
        if (iVar2 == 0) break;
        EVP_PKEY_asn1_free(local_20);
        if (iVar1 == iVar3) {
          return;
        }
      }
    } while (iVar1 != iVar3);
  }
  return;
}
