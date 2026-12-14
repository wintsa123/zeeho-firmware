// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d10ba6，操作全局量 LAB_ram_02e15028，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e14fb0
// 地址：0x2e14fb0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e14fb0(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte abStack_451 [33];
  undefined1 auStack_430 [1024];

  pbVar10 = abStack_451 + 1;
  iVar8 = *(int *)(param_1 + 0xc);
  FUN_ram_02d10b6c(pbVar10,0,0x20);
  iVar6 = 0;
  iVar9 = *param_3;
  iVar4 = 0;
  pcVar2 = param_2;
  do {
    if (iVar6 == iVar9) {
      if (iVar4 != 0) {
        iVar9 = 0;
        uVar11 = 0;
        puVar5 = auStack_430;
        while (uVar11 < iVar4 - 1U) {
          uVar11 = uVar11 + 1;
          uVar7 = (pbVar10[uVar11 * 2] - 1) - (uint)abStack_451[uVar11 * 2] & 0xffff;
          iVar6 = FUN_ram_02d10ba6(puVar5,param_2 + abStack_451[uVar11 * 2] + 1,uVar7);
          iVar9 = iVar9 + uVar7;
          puVar5 = (undefined1 *)(iVar6 + uVar7);
        }
        FUN_ram_02d10ba6(*(undefined4 *)(iVar8 + 0x37ac),auStack_430,iVar9);
      }
      *param_3 = iVar9;
      return;
    }
    if (*pcVar2 == '<') {
      cVar1 = pcVar2[1];
      bVar3 = (byte)iVar6;
      if (((cVar1 == 'i') || (cVar1 == 'u')) && (pcVar2[2] == '>')) {
        pbVar10[iVar4 * 2] = bVar3;
        bVar3 = bVar3 + 2;
      }
      else {
        if (((cVar1 != '/') || ((pcVar2[2] != 'i' && (pcVar2[2] != 'u')))) || (pcVar2[3] != '>'))
        goto LAB_ram_02e15028;
        pbVar10[iVar4 * 2] = bVar3;
        bVar3 = bVar3 + 3;
      }
      abStack_451[iVar4 * 2 + 2] = bVar3;
      iVar4 = iVar4 + 1;
    }
LAB_ram_02e15028:
    iVar6 = iVar6 + 1;
    pcVar2 = pcVar2 + 1;
  } while( true );
}
