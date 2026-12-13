// 功能：功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。
// 名称：ASN1_PRINTABLE_type
// 地址：0x20dc7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_PRINTABLE_type(uchar *s,int max)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  if (max < 1) {
    max = -1;
  }
  if (s == (uchar *)0x0) {
    return 0x13;
  }
  bVar2 = false;
  pbVar5 = s + max;
  bVar3 = false;
  while( true ) {
    bVar1 = *s;
    uVar7 = (uint)bVar1;
    uVar6 = (uVar7 & 0xffffffdf) - 0x41;
    if ((uVar7 == 0) || (bVar8 = s == pbVar5, s = s + 1, bVar8)) break;
    bVar8 = 0x1f < uVar7;
    if (uVar7 != 0x20) {
      bVar8 = 0x18 < uVar6;
    }
    if ((((bVar8 && (uVar7 != 0x20 && uVar6 != 0x19)) && (2 < uVar7 - 0x27)) && (0xf < uVar7 - 0x2b)
        ) && ((uVar7 & 0xfd) != 0x3d)) {
      bVar3 = true;
    }
    if ((bVar1 & 0x80) != 0) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    return 0x14;
  }
  if (bVar3) {
    iVar4 = 0x16;
  }
  else {
    iVar4 = 0x13;
  }
  return iVar4;
}
