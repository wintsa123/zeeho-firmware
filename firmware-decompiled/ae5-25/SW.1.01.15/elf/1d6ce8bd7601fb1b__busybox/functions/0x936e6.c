// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009378e、LAB_000937c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000936e6
// 地址：0x936e6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000936e6(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char local_120 [256];

  cVar10 = '\0';
  iVar14 = *(int *)(param_1 + 0x1c);
  iVar5 = 0;
  pcVar4 = (char *)(param_1 + 100);
  do {
    pcVar6 = pcVar4 + 1;
    if (*pcVar4 != '\0') {
      pcVar4[0x100] = (char)iVar5;
      iVar5 = iVar5 + 1;
    }
    pcVar4 = pcVar6;
  } while ((char *)(param_1 + 0x164) != pcVar6);
  *(int *)(param_1 + 0x60) = iVar5;
  puVar3 = (undefined4 *)(param_1 + 0x264);
  for (iVar7 = 0; iVar7 <= iVar5 + 1; iVar7 = iVar7 + 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  pcVar4 = local_120;
  for (iVar7 = 0; iVar7 < iVar5; iVar7 = iVar7 + 1) {
    *pcVar4 = (char)iVar7;
    pcVar4 = pcVar4 + 1;
  }
  iVar13 = *(int *)(param_1 + 0x34);
  iVar7 = 0;
  iVar9 = 0;
  iVar8 = 0;
  do {
    cVar2 = local_120[1];
    if (iVar8 < iVar13) {
      iVar12 = *(int *)(iVar14 + iVar8 * 4) + -1;
      if (iVar12 < 0) {
        iVar12 = iVar12 + iVar13;
      }
      cVar10 = *(char *)((uint)*(byte *)(*(int *)(param_1 + 0x20) + iVar12) + param_1 + 0x164);
      if (local_120[0] != cVar10) {
        if (iVar9 != 0) goto LAB_0009378e;
        goto LAB_000937c8;
      }
      iVar9 = iVar9 + 1;
    }
    else {
      if (iVar9 == 0) {
LAB_0009373a:
        iVar14 = param_1 + iVar5 * 4;
        *(short *)(*(int *)(param_1 + 0x24) + iVar7 * 2) = (short)(iVar5 + 1);
        *(int *)(iVar14 + 0x268) = *(int *)(iVar14 + 0x268) + 1;
        *(int *)(param_1 + 0x5c) = iVar7 + 1;
        return;
      }
      iVar8 = -1;
LAB_0009378e:
      iVar12 = *(int *)(param_1 + 0x24);
      uVar11 = iVar9 - 1;
      while( true ) {
        *(short *)(iVar12 + iVar7 * 2) = (short)(uVar11 & 1);
        iVar7 = iVar7 + 1;
        iVar9 = param_1 + (uVar11 & 1) * 4;
        *(int *)(iVar9 + 0x264) = *(int *)(iVar9 + 0x264) + 1;
        if ((int)(uVar11 - 2) < 0) break;
        uVar11 = uVar11 - 2 >> 1;
      }
      if (iVar8 == -1) goto LAB_0009373a;
LAB_000937c8:
      local_120[1] = local_120[0];
      pcVar4 = local_120 + 1;
      while (cVar10 != cVar2) {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        *pcVar4 = cVar2;
        cVar2 = cVar1;
      }
      iVar9 = param_1 + ((int)pcVar4 - (int)local_120) * 4;
      *(short *)(*(int *)(param_1 + 0x24) + iVar7 * 2) = (short)((int)pcVar4 - (int)local_120) + 1;
      iVar7 = iVar7 + 1;
      *(int *)(iVar9 + 0x268) = *(int *)(iVar9 + 0x268) + 1;
      iVar9 = 0;
      local_120[0] = cVar10;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
