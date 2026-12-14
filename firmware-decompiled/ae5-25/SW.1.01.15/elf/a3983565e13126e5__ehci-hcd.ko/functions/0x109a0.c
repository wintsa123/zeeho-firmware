// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000108f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000109a0
// 地址：0x109a0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_000109a0(int param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;

  cVar4 = *(char *)(param_2 + 0x43);
  cVar1 = *(char *)(param_2 + 0x42);
  uVar9 = (uint)*(ushort *)(param_2 + 0x38);
  if (*(short *)(param_2 + 0x3e) != 29999) {
    uVar10 = (uint)*(byte *)(param_2 + 0x40);
    if (param_3 == -1) {
      cVar1 = -cVar1;
      uVar9 = -uVar9;
    }
    uVar11 = uVar10 * 8;
    cVar12 = cVar4;
    if (param_3 == -1) {
      cVar12 = -cVar4;
    }
    uVar6 = *(byte *)(param_2 + 0x41) + uVar11;
    if (uVar6 < 0x40) {
      do {
        *(char *)(param_1 + uVar6 + 0x1ce) = *(char *)(param_1 + uVar6 + 0x1ce) + cVar1;
        uVar6 = uVar6 + *(byte *)(param_2 + 0x44);
      } while (uVar6 < 0x40);
      cVar4 = *(char *)(param_2 + 0x43);
    }
    if ((cVar4 != '\0') && (uVar11 < 0x40)) {
      uVar6 = uVar11;
      do {
        uVar8 = 0x400;
        iVar3 = param_1 + uVar6;
        do {
          iVar7 = iVar3 + 1;
          uVar2 = *(ushort *)(param_2 + 0x3a) & uVar8;
          uVar8 = uVar8 << 1;
          if (uVar2 != 0) {
            *(char *)(iVar3 + 0x1d0) = *(char *)(iVar3 + 0x1d0) + cVar12;
          }
          iVar3 = iVar7;
        } while (param_1 + 6 + uVar6 != iVar7);
        uVar6 = uVar6 + *(byte *)(param_2 + 0x44);
      } while (uVar6 < 0x40);
    }
    if (uVar9 != 0) {
      iVar3 = FUN_000108f0(*(undefined4 *)(param_2 + 0x28));
      if (param_3 == 1) {
        piVar5 = *(int **)(iVar3 + 0x1c);
        *(int *)(iVar3 + 0x1c) = param_2 + 0x30;
        *(int *)(param_2 + 0x30) = iVar3 + 0x18;
        *(int **)(param_2 + 0x34) = piVar5;
        *piVar5 = param_2 + 0x30;
      }
      else {
        piVar5 = *(int **)(param_2 + 0x34);
        iVar7 = *(int *)(param_2 + 0x30);
        *(int **)(iVar7 + 4) = piVar5;
        *piVar5 = iVar7;
        *(undefined4 *)(param_2 + 0x30) = 0x100;
        *(undefined4 *)(param_2 + 0x34) = 0x200;
      }
      if (uVar11 < 0x39) {
        do {
          *(short *)(iVar3 + uVar10 * 2) = *(short *)(iVar3 + uVar10 * 2) + (short)uVar9;
          uVar10 = uVar10 + *(byte *)(param_2 + 0x45);
        } while (uVar10 < 8);
        return;
      }
    }
  }
  return;
}
