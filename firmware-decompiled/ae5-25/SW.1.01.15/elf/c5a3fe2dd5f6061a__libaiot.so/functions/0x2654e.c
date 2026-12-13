// 功能：功能未能确认；可见调用方 mbedtls_ssl_parse_change_cipher_spec。
// 名称：FUN_0002654e
// 地址：0x2654e
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0002654e(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = param_1[0x16];
  iVar1 = iVar2 + 3;
  iVar3 = (uint)*(byte *)(*param_1 + 0x78) << 0x1e;
  bVar4 = iVar3 < 0;
  if (bVar4) {
    param_1[0x15] = iVar1;
    iVar1 = iVar2 + 0xb;
    iVar2 = iVar2 + 0xd;
    param_1[0x17] = iVar1;
  }
  else {
    iVar3 = iVar2 + -8;
    iVar2 = iVar2 + 5;
  }
  param_1[0x18] = iVar2;
  if (!bVar4) {
    param_1[0x15] = iVar3;
  }
  iVar2 = param_1[0x18];
  if (!bVar4) {
    param_1[0x17] = iVar1;
  }
  if ((param_2 != 0) && (1 < param_1[3])) {
    iVar2 = iVar2 + (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 0x10));
  }
  param_1[0x19] = iVar2;
  return;
}
