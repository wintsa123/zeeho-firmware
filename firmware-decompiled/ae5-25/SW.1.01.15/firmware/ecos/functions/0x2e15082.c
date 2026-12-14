// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，操作全局量 LAB_ram_02e15112、LAB_ram_02e15118，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e15082
// 地址：0x2e15082
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e15082(int param_1,char *param_2,uint *param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  uVar5 = *param_3;
  uVar6 = 0;
  iVar11 = *(int *)(*(int *)(param_1 + 0xc) + 0x37ac);
  iVar4 = 0;
  pcVar7 = param_2;
  for (uVar8 = 0; uVar8 != uVar5; uVar8 = uVar8 + 1) {
    if (uVar6 == 0) {
      if ((iVar4 == 8) && (uVar8 != 0)) {
        uVar6 = uVar8;
      }
      else if (*pcVar7 == ',') {
        iVar4 = iVar4 + 1;
      }
    }
    if (((uVar8 < uVar5 - 1) && (*pcVar7 == '\\')) && (pcVar7[1] == 'N')) {
      *pcVar7 = ' ';
      pcVar7[1] = '\n';
    }
    pcVar7 = pcVar7 + 1;
  }
  param_2 = param_2 + uVar6;
  bVar2 = false;
  *param_3 = *param_3 - uVar6;
  iVar4 = 0;
  uVar6 = 0;
  bVar3 = false;
  iVar10 = 0;
  iVar9 = 0;
  uVar5 = 0;
  pcVar7 = param_2;
  do {
    if (*param_3 <= uVar5) {
      FUN_ram_02d10ba6(iVar11,param_2 + uVar6,iVar4);
      *param_3 = iVar4 + iVar9;
      return;
    }
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '{') {
      if (*pcVar7 != '\\') goto LAB_ram_02e15112;
      iVar10 = iVar10 + 1;
LAB_ram_02e15118:
      bVar2 = true;
    }
    else {
      if (cVar1 == '}') {
        iVar10 = iVar10 + -1;
        bVar3 = true;
      }
LAB_ram_02e15112:
      if (bVar2) goto LAB_ram_02e15118;
      iVar4 = iVar4 + 1;
    }
    uVar5 = uVar5 + 1;
    if (iVar10 == 0) {
      if (bVar3) {
        iVar11 = FUN_ram_02d10ba6(iVar11,param_2 + uVar6,iVar4);
        iVar9 = iVar9 + iVar4;
        iVar11 = iVar11 + iVar4;
        bVar2 = false;
        iVar4 = 0;
        uVar6 = uVar5;
      }
      bVar3 = false;
    }
  } while( true );
}
