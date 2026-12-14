// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000324dc、FUN_0003debc、FUN_00015ad8、FUN_00033604、FUN_00031c48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015b00
// 地址：0x15b00
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00015b00(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar2 = param_1;
  iVar7 = param_2;
  iVar8 = param_3;
  uVar1 = FUN_000324dc(param_2 + 0x170);
  FUN_0003debc(uVar1,499);
  iVar2 = FUN_00015ad8(param_1,extraout_r1,*(undefined4 *)(param_2 + 4),param_2 + 0x170,iVar2,iVar7,
                       iVar8);
  piVar5 = (int *)0x0;
  if (iVar2 != 0) {
    piVar5 = (int *)0x0;
    uVar6 = 1000000;
    for (piVar4 = *(int **)(iVar2 + 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if ((((*(short *)((int)piVar4 + 6) == 0xc) && (5 < *(ushort *)(piVar4 + 4))) &&
          (piVar4 != (int *)param_3)) && (piVar4 != (int *)param_4)) {
        iVar2 = FUN_00033604(piVar4 + 1,param_2);
        if ((iVar2 != 0) &&
           (((*(short *)((int)piVar4 + 6) != *(short *)(param_1 + 0x2e92) ||
             (*(short *)(piVar4 + 2) != *(short *)(param_1 + 0x2e94))) ||
            ((*(short *)(piVar4 + 4) != *(short *)(param_1 + 0x2e9c) ||
             ((piVar4[6] != *(int *)(param_1 + 0x2ea4) ||
              (iVar2 = FUN_00031c48(piVar4 + 1,*(int *)(param_1 + 0x2eb0) + 4,0x30fdf), iVar2 == 0))
             )))))) {
          iVar2 = piVar4[9];
          if (((*(byte *)(iVar2 + 4) < 5) ||
              ((((9 < *(byte *)(iVar2 + 5) - 0x30 || (9 < *(byte *)(iVar2 + 6) - 0x30)) ||
                (9 < *(byte *)(iVar2 + 8) - 0x30)) || (9 < *(byte *)(iVar2 + 9) - 0x30)))) ||
             (((10 < *(byte *)(iVar2 + 4) && (*(char *)(iVar2 + 7) == '-')) &&
              ((*(int *)(iVar2 + 8) == 0x392d3939 && (*(int *)(iVar2 + 0xc) == 0x39392d39)))))) {
            uVar3 = 1000000;
          }
          else {
            uVar3 = (short)(ushort)*(byte *)(iVar2 + 0xb) * 10 +
                    (short)(ushort)*(byte *)(iVar2 + 9) * 100 +
                    (uint)*(byte *)(iVar2 + 8) * 1000 +
                    (uint)*(byte *)(iVar2 + 6) * 10000 +
                    (uint)*(byte *)(iVar2 + 5) * 100000 + (*(byte *)(iVar2 + 0xc) - 0x516150);
          }
          if (uVar3 < uVar6) {
            piVar5 = piVar4;
            uVar6 = uVar3;
          }
        }
      }
    }
  }
  return (int)piVar5;
}
