// 功能：功能未能确认；可见调用方 mbedtls_x509_get_time。
// 名称：FUN_00025880
// 地址：0x25880
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00025880(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;

  *param_3 = 0;
  do {
    pbVar2 = (byte *)*param_1;
    if (9 < *pbVar2 - 0x30) {
      return 0xffffdc00;
    }
    iVar1 = *param_3;
    param_2 = param_2 + -1;
    *param_3 = iVar1 * 10;
    *param_1 = pbVar2 + 1;
    *param_3 = (*pbVar2 - 0x30) + iVar1 * 10;
  } while (param_2 != 0);
  return 0;
}
