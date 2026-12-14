// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncasecmp、FUN_0016fc98，使用字符串 "xn--"，并访问全局量 LAB_0016ffd6，根据条件分支处理。
// 名称：FUN_0016fe10
// 地址：0x16fe10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016fe10(byte *param_1,int param_2,char *param_3,byte *param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;

  if (((param_4 < (byte *)0x2) || (*param_3 != '.')) && (param_2 != 0)) {
    iVar6 = 0;
    iVar9 = 0;
    uVar5 = 1;
    bVar11 = false;
    pbVar7 = (byte *)0x0;
    pbVar8 = param_1;
    do {
      while( true ) {
        pbVar10 = pbVar8 + 1;
        uVar3 = (uint)*pbVar8;
        if (uVar3 != 0x2a) break;
        if (param_2 + -1 == iVar9) {
          bVar12 = true;
        }
        else {
          bVar12 = *pbVar10 == 0x2e;
        }
        if ((((pbVar7 != (byte *)0x0) || (iVar6 != 0 || bVar11)) ||
            (((param_5 & 4) != 0 && ((uVar5 & 1) != 1 || !bVar12)))) ||
           ((uVar5 & 1) == 0 && !bVar12)) goto LAB_0016ffd6;
        iVar9 = iVar9 + 1;
        uVar5 = uVar5 & 0xfffffffe;
        iVar6 = 0;
        pbVar7 = pbVar8;
        pbVar8 = pbVar10;
        if (param_2 == iVar9) goto LAB_0016fee8;
      }
      if (((uVar3 & 0xffffffdf) - 0x41 < 0x1a) || (uVar3 - 0x30 < 10)) {
        if (((int)(uVar5 << 0x1f) < 0) &&
           ((3 < (uint)(param_2 - iVar9) &&
            (iVar1 = strncasecmp((char *)pbVar8,"xn--",4), iVar1 == 0)))) {
          bVar11 = true;
        }
        uVar5 = 0;
      }
      else if (uVar3 == 0x2e) {
        if (uVar5 != 0) goto LAB_0016ffd6;
        iVar6 = iVar6 + 1;
        uVar5 = 1;
        bVar11 = false;
      }
      else {
        if ((uVar3 != 0x2d) || ((int)(uVar5 << 0x1f) < 0)) goto LAB_0016ffd6;
        uVar5 = uVar5 | 4;
      }
      iVar9 = iVar9 + 1;
      pbVar8 = pbVar10;
    } while (param_2 != iVar9);
LAB_0016fee8:
    if (uVar5 == 0 && (pbVar7 != (byte *)0x0 && 1 < iVar6)) {
      iVar6 = (int)pbVar7 - (int)param_1;
      pbVar8 = param_1 + (param_2 - (int)pbVar7) + -1;
      if ((param_4 < pbVar8 + iVar6) ||
         (iVar9 = FUN_0016fc98(param_1,iVar6,param_3,iVar6,param_5), iVar9 == 0)) {
        return 0;
      }
      pbVar10 = (byte *)(param_3 + ((int)param_4 - (int)pbVar8));
      iVar9 = FUN_0016fc98(pbVar10,pbVar8,pbVar7 + 1,pbVar8,param_5);
      if (iVar9 == 0) {
        return 0;
      }
      pbVar8 = (byte *)(param_3 + iVar6);
      if ((iVar6 == 0) && (pbVar7[1] == 0x2e)) {
        if (pbVar8 == pbVar10) {
          return 0;
        }
        uVar5 = (param_5 & 0xf) >> 3;
        if ((pbVar10 == (byte *)(param_3 + 1)) && (*param_3 == '*')) {
          return 1;
        }
      }
      else {
        if (((byte *)0x3 < param_4) && (iVar9 = strncasecmp(param_3,"xn--",4), iVar9 == 0)) {
          return 0;
        }
        if ((pbVar10 == pbVar8 + 1) && (param_3[iVar6] == '*')) {
          return 1;
        }
        if (pbVar8 == pbVar10) {
          return 1;
        }
        uVar5 = 0;
      }
      do {
        pbVar7 = pbVar8 + 1;
        uVar4 = (uint)*pbVar8;
        uVar3 = (uVar4 & 0xffffffdf) - 0x41;
        bVar12 = 0x18 < uVar3;
        bVar11 = uVar3 == 0x19;
        if (0x19 < uVar3) {
          bVar12 = 8 < uVar4 - 0x30;
          bVar11 = uVar4 - 0x30 == 9;
        }
        if ((bVar12 && !bVar11) && (uVar4 != 0x2d)) {
          uVar3 = uVar5 ^ 1;
          if (uVar4 != 0x2e) {
            uVar3 = 1;
          }
          if (uVar3 != 0) {
            return 0;
          }
        }
        pbVar8 = pbVar7;
        if (pbVar10 == pbVar7) {
          return 1;
        }
      } while( true );
    }
  }
LAB_0016ffd6:
  uVar2 = FUN_0016fc98(param_1,param_2,param_3,param_4);
  return uVar2;
}
