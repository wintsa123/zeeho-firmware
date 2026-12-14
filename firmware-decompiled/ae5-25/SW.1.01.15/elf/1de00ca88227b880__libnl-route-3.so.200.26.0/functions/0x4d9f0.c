// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d998、CARRY4、strlen，使用字符串 "syntax error"，并访问全局量 DAT_0006fcf0，按多分支选择处理路径。
// 名称：FUN_0004d9f0
// 地址：0x4d9f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d9f0(uint *param_1,undefined4 *param_2,short *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined4 local_3c [6];

  uVar9 = *(undefined4 *)(&DAT_0006fcf0 + param_4 * 4);
  uVar1 = FUN_0004d998(0,uVar9);
  uVar12 = uVar1;
  if (param_4 == -2) {
    uVar2 = 0xc;
    iVar5 = 0;
    pcVar7 = "syntax error";
    goto LAB_0004daa6;
  }
  local_3c[0] = uVar9;
  iVar5 = (int)(char)(&DAT_0005c6b4)[*param_3];
  if (iVar5 == -0x3f) {
    uVar2 = 0x1b;
    iVar5 = 1;
    pcVar7 = "syntax error, unexpected %s";
    goto LAB_0004daa6;
  }
  if (iVar5 < 0) {
    iVar6 = -iVar5;
    if (-0x4a < iVar5) {
      iVar3 = 0x17;
      iVar11 = 0x4a;
      goto LAB_0004da40;
    }
switchD_0004db1e_caseD_1:
    uVar2 = 0x1b;
    iVar5 = 1;
    pcVar7 = "syntax error, unexpected %s";
    uVar12 = uVar1;
  }
  else {
    iVar11 = 0x8b - iVar5;
    iVar6 = 0;
    iVar3 = (int)(char)(&DAT_0005c72c)[iVar5];
    if (0x49 < iVar11) {
      iVar11 = 0x4a;
    }
LAB_0004da40:
    pcVar7 = &DAT_0005c72d + iVar5 + iVar6;
    iVar10 = 1;
    while( true ) {
      iVar5 = iVar10;
      if (iVar3 == iVar6 && iVar6 != 1) {
        iVar5 = iVar10 + 1;
        if (iVar10 == 5) {
          uVar2 = 0x1b;
          iVar5 = 1;
          pcVar7 = "syntax error, unexpected %s";
          uVar12 = uVar1;
          goto LAB_0004daa6;
        }
        local_3c[iVar10] = *(undefined4 *)(&DAT_0006fcf0 + iVar6 * 4);
        uVar2 = FUN_0004d998(0);
        bVar13 = CARRY4(uVar2,uVar12);
        uVar12 = uVar2 + uVar12;
        if (bVar13) goto LAB_0004da96;
      }
      iVar6 = iVar6 + 1;
      if (iVar11 <= iVar6) break;
      iVar3 = (int)*pcVar7;
      pcVar7 = pcVar7 + 1;
      iVar10 = iVar5;
    }
    uVar1 = uVar12;
    switch(iVar5) {
    case 1:
      goto switchD_0004db1e_caseD_1;
    case 2:
      uVar2 = 0x29;
      pcVar7 = "syntax error, unexpected %s, expecting %s";
      break;
    case 3:
      uVar2 = 0x2f;
      pcVar7 = "syntax error, unexpected %s, expecting %s or %s";
      break;
    case 4:
      uVar2 = 0x35;
      pcVar7 = "syntax error, unexpected %s, expecting %s or %s or %s";
      break;
    case 5:
      uVar2 = 0x3b;
      pcVar7 = "syntax error, unexpected %s, expecting %s or %s or %s or %s";
      break;
    default:
      uVar2 = strlen((char *)0x0);
      pcVar7 = (char *)0x0;
    }
  }
LAB_0004daa6:
  uVar1 = uVar12 + uVar2;
  if (CARRY4(uVar12,uVar2)) {
LAB_0004da96:
    uVar9 = 2;
  }
  else {
    if (uVar1 <= *param_1) {
      pcVar8 = (char *)*param_2;
      cVar4 = *pcVar7;
      *pcVar8 = cVar4;
      iVar6 = 0;
      do {
        if (cVar4 == '\0') {
          return 0;
        }
        while ((bVar13 = cVar4 != '%', cVar4 = pcVar7[1], bVar13 || (iVar5 <= iVar6 || cVar4 != 's')
               )) {
          pcVar8 = pcVar8 + 1;
          pcVar7 = pcVar7 + 1;
          *pcVar8 = cVar4;
          if (cVar4 == '\0') {
            return 0;
          }
        }
        pcVar7 = pcVar7 + 2;
        iVar3 = FUN_0004d998(pcVar8,local_3c[iVar6]);
        cVar4 = *pcVar7;
        pcVar8 = pcVar8 + iVar3;
        *pcVar8 = cVar4;
        iVar6 = iVar6 + 1;
      } while( true );
    }
    if (uVar1 * 2 < uVar1) {
      *param_1 = 0xffffffff;
      return 1;
    }
    *param_1 = uVar1 * 2;
    uVar9 = 1;
  }
  return uVar9;
}
