// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb9c，操作全局量 LAB_000091a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00009164
// 地址：0x9164
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009164(char *param_1,uint param_2,int param_3,int param_4,char param_5)

{
  uint uVar1;
  uint extraout_r2;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;

  if ((param_5 == 'd') || (param_5 == 'i')) {
    bVar10 = true;
  }
  else {
    bVar10 = param_5 == 'o';
    if ((param_5 == 'x') || (param_5 == 'X')) {
      uVar5 = 0x10;
      goto LAB_000091a8;
    }
    if (param_5 == 'o') {
      uVar5 = 8;
      goto LAB_000091a8;
    }
  }
  uVar5 = 10;
LAB_000091a8:
  uVar1 = param_2;
  iVar3 = param_3;
  pcVar8 = param_1;
  if ((bVar10) && (param_4 < 0)) {
    uVar1 = param_2 - 1;
    iVar3 = -param_3;
    param_4 = -param_4 - (uint)(param_3 != 0);
    pcVar8 = param_1 + 1;
    *param_1 = '-';
  }
  lVar11 = CONCAT44(param_4,iVar3);
  pcVar6 = pcVar8;
  while (uVar4 = (undefined4)((ulonglong)lVar11 >> 0x20), lVar11 != 0) {
    FUN_0002fb9c((int)lVar11,uVar4,uVar5,0,param_1,param_2,param_3);
    param_2 = extraout_r2;
    lVar11 = FUN_0002fb9c((int)lVar11,uVar4,uVar5,0);
    if (pcVar6 != pcVar8 + (uVar1 - 1)) {
      if (param_2 < 10) {
        cVar2 = (char)param_2 + '0';
      }
      else {
        if (param_5 == 'X') {
          cVar2 = 'A';
        }
        else {
          cVar2 = 'a';
        }
        cVar2 = (char)param_2 + -10 + cVar2;
      }
      *pcVar6 = cVar2;
      pcVar6 = pcVar6 + 1;
    }
  }
  pcVar7 = pcVar6;
  if ((pcVar6 == pcVar8) && (pcVar6 != pcVar8 + (uVar1 - 1))) {
    pcVar7 = pcVar6 + 1;
    *pcVar6 = '0';
  }
  uVar1 = (int)pcVar7 - (int)pcVar8;
  *pcVar7 = '\0';
  for (uVar9 = 0; uVar1 = uVar1 - 1, uVar9 < uVar1; uVar9 = uVar9 + 1) {
    cVar2 = pcVar8[uVar9];
    pcVar8[uVar9] = pcVar8[uVar1];
    pcVar8[uVar1] = cVar2;
  }
  return;
}
