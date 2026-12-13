// 功能：功能未能确认；可见对 BN_num_bits、BN_bn2bin 的调用。
// 名称：FUN_001d7e6c
// 地址：0x1d7e6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001d7e6c(undefined4 *param_1,uchar *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  BIGNUM *a;
  int iVar4;

  a = (BIGNUM *)*param_1;
  if (a == (BIGNUM *)0x0) {
    return -1;
  }
  uVar1 = BN_num_bits(a);
  if ((uVar1 & 7) == 0) {
    iVar4 = 1;
    if (param_2 == (uchar *)0x0) goto LAB_001d7e92;
    iVar4 = 1;
    *param_2 = '\0';
    param_2 = param_2 + 1;
  }
  else {
    iVar4 = 0;
    if (param_2 == (uchar *)0x0) goto LAB_001d7e92;
    iVar4 = 0;
  }
  BN_bn2bin(a,param_2);
LAB_001d7e92:
  iVar2 = BN_num_bits(a);
  iVar3 = iVar2 + 7;
  if (iVar2 + 7 < 0) {
    iVar3 = iVar2 + 0xe;
  }
  return iVar4 + (iVar3 >> 3);
}
