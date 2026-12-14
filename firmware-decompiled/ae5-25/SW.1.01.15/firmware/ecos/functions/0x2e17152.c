// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e17152
// 地址：0x2e17152
// 组件：eCos
// 反编译器：Ghidra 12.2

longlong FUN_ram_02e17152(char *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  if (param_1 != (char *)0x0) {
    do {
      pcVar3 = param_1;
      param_1 = pcVar3 + 1;
    } while (*pcVar3 != '{');
    if ((((pcVar3[1] == '1') && (pcVar3[2] == '}')) && (pcVar3[3] == '{')) &&
       ((pcVar3[4] == '1' && (pcVar3[5] == '}')))) {
      iVar5 = 0;
      pbVar7 = (byte *)(pcVar3 + 6);
      while( true ) {
        bVar6 = *pbVar7;
        pbVar8 = pbVar7 + 1;
        if (bVar6 == 10) break;
        if (bVar6 == 0xd) {
          if (*pbVar8 == 10) break;
        }
        else if ((bVar6 == 0) && (bVar6 = 0, *pbVar8 == 0)) break;
        iVar5 = iVar5 + 1;
        pbVar7 = pbVar8;
      }
      iVar11 = 0;
      pbVar8 = (byte *)(pcVar3 + 6);
      while ((9 < *pbVar8 - 0x30 && (bVar6 != 10))) {
        if (bVar6 == 0xd) {
          if (pbVar7[1] == 10) break;
        }
        else if ((bVar6 == 0) && (pbVar7[1] == 0)) break;
        iVar11 = iVar11 + 1;
        pbVar8 = pbVar8 + 1;
      }
      if (iVar11 == iVar5) {
        return 0;
      }
      uVar4 = 0;
      iVar11 = 0;
      do {
        iVar5 = iVar5 + -1;
        if ((char)*pbVar8 == 0x2e) {
          pbVar8 = pbVar8 + 1;
          if (0 < iVar5) {
            iVar10 = 0;
            do {
              bVar6 = *pbVar8;
              if (((int)(char)bVar6 - 0x30U & 0xff) < 10) {
                pbVar8 = pbVar8 + 1;
                iVar10 = (int)(char)bVar6 + iVar10 * 10 + -0x30;
              }
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            return (ulonglong)uVar4 * 1000 + CONCAT44(iVar11 * 1000,iVar10);
          }
          break;
        }
        uVar9 = (int)(char)*pbVar8 - 0x30;
        if ((uVar9 & 0xff) < 10) {
          uVar1 = (ulonglong)uVar4;
          uVar2 = (uint)(uVar1 * 10);
          uVar4 = uVar9 + uVar2;
          pbVar8 = pbVar8 + 1;
          iVar11 = ((int)uVar9 >> 0x1f) + (int)(uVar1 * 10 >> 0x20) + iVar11 * 10 +
                   (uint)(uVar4 < uVar2);
        }
      } while (0 < iVar5);
      return CONCAT44((int)((ulonglong)uVar4 * 1000 >> 0x20) + iVar11 * 1000,
                      (int)((ulonglong)uVar4 * 1000));
    }
  }
  return 0;
}
