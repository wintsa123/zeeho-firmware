// 功能：功能未能确认；可见对 EVP_PKEY_asn1_free 的调用。
// 名称：engine_pkey_asn1_meths_free
// 地址：0x1ce0f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void engine_pkey_asn1_meths_free(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  EVP_PKEY_ASN1_METHOD *local_20;
  int local_1c;

  if ((*(code **)(param_1 + 0x30) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_1 + 0x30))(param_1,0,&local_1c), 0 < iVar1)) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        iVar2 = (**(code **)(param_1 + 0x30))(param_1,&local_20,0,*(undefined4 *)(local_1c + iVar2))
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
