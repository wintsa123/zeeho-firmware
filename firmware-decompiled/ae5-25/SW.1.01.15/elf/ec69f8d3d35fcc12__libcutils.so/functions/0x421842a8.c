// 功能：功能未能确认；可见调用方 strcpy8to16。
// 名称：FUN_421842a8
// 地址：0x421842a8
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

uint FUN_421842a8(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;

  pbVar5 = (byte *)*param_1;
  bVar1 = *pbVar5;
  if ((bVar1 & 0xc0) == 0x80) {
    *param_1 = pbVar5 + 1;
LAB_421842bc:
    uVar2 = 0xfffd;
  }
  else {
    uVar3 = 0xe5000000U >> (bVar1 >> 3 & 0x1e) & 3;
    uVar2 = (uint)(bVar1 & (&DAT_4218628b)[uVar3]);
    if (bVar1 != 0) {
      *param_1 = pbVar5 + 1;
      for (iVar6 = 1; iVar6 < (int)(uVar3 + 1); iVar6 = iVar6 + 1) {
        uVar4 = (uint)*(byte *)*param_1;
        if ((uVar4 == 0) || ((uVar4 & 0xc0) != 0x80)) goto LAB_421842bc;
        uVar2 = uVar4 & 0x3f | uVar2 << 6;
        *param_1 = (byte *)*param_1 + 1;
      }
    }
  }
  return uVar2;
}
