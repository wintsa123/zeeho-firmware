// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000108f0，操作全局量 LAB_00010b3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010a98
// 地址：0x10a98
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010a98(int param_1,int param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  bool bVar14;

  sVar1 = *(short *)(param_2 + 0x28);
  cVar4 = *(char *)(param_2 + 0x32);
  cVar13 = *(char *)(param_2 + 0x33);
  if (*(short *)(param_2 + 0x2e) != 29999) {
    bVar14 = param_3 == -1;
    uVar11 = (uint)*(byte *)(param_2 + 0x30);
    if (bVar14) {
      sVar1 = -sVar1;
    }
    if (bVar14) {
      cVar4 = -cVar4;
    }
    uVar12 = uVar11 * 8;
    if (bVar14) {
      cVar13 = -cVar13;
    }
    if (*(int *)(param_2 + 0x3c) == 0) {
      uVar12 = uVar12 + *(byte *)(param_2 + 0x31);
      if (uVar12 < 0x40) {
        do {
          *(char *)(param_1 + uVar12 + 0x1ce) = *(char *)(param_1 + uVar12 + 0x1ce) + cVar4;
          uVar12 = uVar12 + *(byte *)(param_2 + 0x34);
        } while (uVar12 < 0x40);
        return;
      }
    }
    else {
      uVar2 = *(ushort *)(param_2 + 0x2a);
      if (uVar12 < 0x40) {
        unaff_r11 = param_1 + 0x1d6;
        unaff_r10 = 1;
        in_r12 = uVar12;
      }
      uVar6 = uVar12;
      while (uVar6 < 0x40) {
        uVar8 = (uint)*(byte *)(param_2 + 0x31);
        uVar6 = unaff_r10 << uVar8;
        if (uVar8 < 8) {
          pcVar9 = (char *)(uVar8 + 0x1ce + in_r12 + param_1);
          do {
            while ((uVar2 & uVar6) != 0) {
              pcVar10 = pcVar9 + 1;
              uVar6 = uVar6 << 1;
              *pcVar9 = *pcVar9 + cVar4;
              pcVar9 = pcVar10;
              if (pcVar10 == (char *)(unaff_r11 + in_r12)) goto LAB_00010b3c;
            }
            uVar8 = uVar2 >> 8 & uVar6;
            pcVar10 = pcVar9 + 1;
            uVar6 = uVar6 << 1;
            if (uVar8 != 0) {
              *pcVar9 = *pcVar9 + cVar13;
            }
            pcVar9 = pcVar10;
          } while (pcVar10 != (char *)(unaff_r11 + in_r12));
        }
LAB_00010b3c:
        in_r12 = in_r12 + *(byte *)(param_2 + 0x34);
        uVar6 = in_r12;
      }
      iVar3 = FUN_000108f0(*(undefined4 *)(param_2 + 0x18));
      if (param_3 == 1) {
        piVar5 = *(int **)(iVar3 + 0x1c);
        *(int *)(iVar3 + 0x1c) = param_2 + 0x20;
        *(int *)(param_2 + 0x20) = iVar3 + 0x18;
        *(int **)(param_2 + 0x24) = piVar5;
        *piVar5 = param_2 + 0x20;
      }
      else {
        piVar5 = *(int **)(param_2 + 0x24);
        iVar7 = *(int *)(param_2 + 0x20);
        *(int **)(iVar7 + 4) = piVar5;
        *piVar5 = iVar7;
        *(undefined4 *)(param_2 + 0x20) = 0x100;
        *(undefined4 *)(param_2 + 0x24) = 0x200;
      }
      if (uVar12 < 0x39) {
        do {
          *(short *)(iVar3 + uVar11 * 2) = *(short *)(iVar3 + uVar11 * 2) + sVar1;
          uVar11 = uVar11 + *(byte *)(param_2 + 0x35);
        } while (uVar11 < 8);
      }
    }
  }
  return;
}
