// 功能：实现 blkid_safe_string：处理相关业务逻辑；调用 strnlen、__ctype_b_loc、FUN_00018920、FUN_000187fc，使用字符串 "/ $%?,"，并访问全局量 LAB_00018a72，根据条件分支处理。
// 名称：blkid_safe_string
// 地址：0x18a28
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_safe_string(char *param_1,char *param_2,size_t param_3)

{
  ushort uVar1;
  uint uVar2;
  size_t sVar3;
  ushort **ppuVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;

  if (param_1 == (char *)0x0 || (param_2 == (char *)0x0 || param_3 == 0)) {
    return 0xffffffff;
  }
  sVar3 = strnlen(param_1,param_3);
  pcVar11 = param_1 + sVar3;
  do {
    uVar2 = sVar3;
    if (uVar2 == 0) goto LAB_00018a72;
    ppuVar4 = __ctype_b_loc();
    pcVar11 = pcVar11 + -1;
    uVar1 = (*ppuVar4)[*pcVar11];
    uVar7 = uVar1 & 0x2000;
    sVar3 = uVar2 - 1;
  } while ((uVar1 & 0x2000) != 0);
  pcVar11 = param_1 + -1;
  do {
    pcVar11 = pcVar11 + 1;
    iVar12 = (int)*pcVar11;
    uVar1 = (*ppuVar4)[iVar12];
    uVar6 = uVar1 & 0x2000;
    if ((uVar1 & 0x2000) == 0) {
      if (uVar7 < uVar2) goto LAB_00018b24;
      break;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < uVar2);
LAB_00018a72:
  pcVar11 = param_2;
LAB_00018a74:
  *pcVar11 = '\0';
  iVar12 = (int)*param_2;
  if (iVar12 != 0) {
    iVar9 = 0;
    pcVar11 = param_2;
    do {
      while (iVar5 = FUN_00018920(iVar12,"/ $%?,"), iVar5 == 0) {
        if ((iVar12 != 0x5c) || (param_2[iVar9 + 1] != 'x')) {
          iVar5 = FUN_000187fc(pcVar11);
          if (iVar5 < 2) {
            ppuVar4 = __ctype_b_loc();
            if ((int)((uint)(*ppuVar4)[iVar12] << 0x12) < 0) {
              *pcVar11 = ' ';
              break;
            }
            *pcVar11 = '_';
            iVar9 = iVar9 + 1;
          }
          else {
            iVar9 = iVar9 + iVar5;
          }
          goto LAB_00018abc;
        }
        iVar9 = iVar9 + 2;
        iVar12 = (int)param_2[iVar9];
        pcVar11 = param_2 + iVar9;
        if (iVar12 == 0) {
          return 0;
        }
      }
      iVar9 = iVar9 + 1;
LAB_00018abc:
      iVar12 = (int)param_2[iVar9];
      pcVar11 = param_2 + iVar9;
    } while (iVar12 != 0);
  }
  return 0;
LAB_00018b24:
  while( true ) {
    uVar13 = uVar7 + 1;
    uVar10 = uVar6 + 1;
    param_2[uVar6] = (char)iVar12;
    if (uVar2 <= uVar13) break;
    iVar12 = (int)param_1[uVar13];
    if (((*ppuVar4)[iVar12] & 0x2000) != 0) {
      pcVar11 = param_1 + uVar7 + 2;
      do {
        pcVar8 = pcVar11;
        uVar13 = uVar13 + 1;
        pcVar11 = pcVar8 + 1;
      } while (((*ppuVar4)[*pcVar8] & 0x2000) != 0);
      param_2[uVar10] = '_';
      iVar12 = (int)*pcVar8;
      uVar10 = uVar6 + 2;
    }
    uVar7 = uVar13;
    uVar6 = uVar10;
  }
  pcVar11 = param_2 + uVar10;
  goto LAB_00018a74;
}
