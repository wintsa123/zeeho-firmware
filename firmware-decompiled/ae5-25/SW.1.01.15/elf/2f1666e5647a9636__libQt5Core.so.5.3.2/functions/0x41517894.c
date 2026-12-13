// 功能：QUnicodeTools：初始化 Scripts。
// 名称：initScripts
// 地址：0x41517894
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnicodeTools::initScripts(unsigned short const*, int, unsigned char*) */

void QUnicodeTools::initScripts(ushort *param_1,int param_2,uchar *param_3)

{
  byte bVar1;
  uint uVar2;
  sbyte *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;

  bVar7 = 2;
  iVar6 = 0;
  iVar5 = 0;
  while (iVar5 < param_2) {
    uVar2 = (uint)param_1[iVar5];
    if ((((uVar2 & 0xfffffc00) == 0xd800) && (iVar5 + 1 < param_2)) &&
       ((param_1[iVar5 + 1] & 0xfffffc00) == 0xdc00)) {
      uVar2 = (uint)param_1[iVar5 + 1] + uVar2 * 0x400 + 0xfca02400;
      iVar9 = iVar5 + 1;
    }
    else {
      iVar9 = iVar5;
    }
    psVar3 = (sbyte *)QUnicodeTables::properties(uVar2);
    bVar1 = psVar3[0x13];
    if (((bVar1 != bVar7) && (1 < bVar1)) &&
       ((bVar8 = bVar7, -1 < (7 >> *psVar3) << 0x1f || ((bVar7 < 3 && (bVar8 = bVar1, bVar1 != 2))))
       )) {
      for (iVar4 = iVar6; iVar4 < iVar5; iVar4 = iVar4 + 1) {
        param_3[iVar4] = bVar8;
      }
      bVar7 = psVar3[0x13];
      if (iVar6 < iVar5) {
        iVar6 = iVar5;
      }
    }
    iVar5 = iVar9 + 1;
  }
  for (; iVar6 < param_2; iVar6 = iVar6 + 1) {
    param_3[iVar6] = bVar7;
  }
  return;
}
