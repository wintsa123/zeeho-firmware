// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get_serialNumber、ASN1_STRING_length、malloc、ASN1_STRING_get0_data、FUN_00032de6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072d9c
// 地址：0x72d9c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_00072d9c(undefined4 param_1,int param_2)

{
  ASN1_INTEGER *x;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  size_t __size;

  if ((*(X509 **)(param_2 + 0x78) == (X509 *)0x0) ||
     (x = X509_get_serialNumber(*(X509 **)(param_2 + 0x78)), x == (ASN1_INTEGER *)0x0)) {
    pvVar3 = (void *)0x0;
  }
  else {
    iVar1 = ASN1_STRING_length(x);
    __size = iVar1 * 2 + 1;
    pvVar3 = malloc(__size);
    if (pvVar3 != (void *)0x0) {
      uVar2 = ASN1_STRING_get0_data(x);
      iVar1 = ASN1_STRING_length(x);
      FUN_00032de6(pvVar3,__size,uVar2,iVar1);
    }
  }
  return pvVar3;
}
