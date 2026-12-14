// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b490c，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000412a8
// 地址：0x412a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000412a8(int param_1)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  if (*(int *)(param_1 + 8) < 1) {
    return 0;
  }
  pbVar5 = *(byte **)(param_1 + 4);
  iVar8 = 0;
  iVar11 = 0;
  iVar10 = 0;
  pbVar7 = pbVar5 + *(int *)(param_1 + 8) + -1;
  iVar12 = 0;
  uVar6 = *pbVar5 - 0x100;
  iVar9 = 0;
switchD_0004130e_caseD_2:
  pbVar2 = pbVar5;
  do {
    if (pbVar7 == pbVar2) {
      uVar4 = 0;
      if ((iVar9 != 0 && iVar12 != 0) && (uVar4 = 0, iVar10 != 0 || 3 < iVar8)) {
        if (iVar11 < iVar9 + iVar12 + iVar10) {
          uVar4 = 0x33;
        }
        else {
          uVar4 = 0;
        }
      }
      return uVar4;
    }
    pbVar5 = pbVar2 + 1;
    uVar6 = (uint)*pbVar5 + uVar6 * 0x100;
    if ((uVar6 & 0xffffff00) != 0x100) goto switchD_0004130e_caseD_2;
    uVar3 = (*pbVar5 & 0x7f) >> 5;
    if ((uVar6 & 0x80) != 0) {
      return 0;
    }
    cVar1 = (&DAT_000b490c)[uVar6 & 0x1f];
    if (cVar1 == '\x01') {
      if (uVar3 != 0) {
        return 0;
      }
    }
    else if (cVar1 == -1) {
      if (uVar3 == 0) {
        return 0;
      }
    }
    else if (cVar1 == '\x02') {
      iVar11 = iVar11 + 1;
    }
    switch(uVar6 & 0x1f) {
    case 1:
      goto switchD_0004130e_caseD_1;
    default:
      goto switchD_0004130e_caseD_2;
    case 5:
      iVar10 = iVar10 + 1;
      goto switchD_0004130e_caseD_2;
    case 7:
      if ((pbVar2[3] & 3) != 0) {
        return 0;
      }
      iVar9 = iVar9 + 1;
      goto switchD_0004130e_caseD_2;
    case 8:
      iVar12 = iVar12 + 1;
      pbVar2 = pbVar5;
    }
  } while( true );
switchD_0004130e_caseD_1:
  iVar8 = iVar8 + 1;
  goto switchD_0004130e_caseD_2;
}
