// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e32f4、DAT_000e3374，根据条件分支处理，读写参数对象字段，使用常量 0xffffff00、0x200、0xff00。
// 名称：FUN_000149dc
// 地址：0x149dc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000149dc(int *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar1 = *(ushort *)(param_1 + 4);
  uVar3 = (uint)uVar1;
  uVar8 = param_2 & 0xff;
  if ((byte)uVar1 != uVar8) {
    if ((int)(uVar3 << 0x17) < 0) {
      uVar5 = param_1[2];
      uVar3 = uVar3 & 0xffffff00;
      uVar7 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
      if ((uVar1 & 0x200) == 0) {
        uVar7 = uVar5;
      }
      uVar6 = uVar5 & 0x1f;
      iVar2 = (int)uVar7 >> 5;
      if (-1 < (int)-uVar5) {
        uVar6 = -(-uVar5 & 0x1f);
      }
      uVar7 = 1 << (uVar6 & 0xff);
      if ((param_2 & 1) == 0) {
        uVar5 = (&DAT_000e32f4)[iVar2] & ~uVar7;
      }
      else {
        uVar5 = (&DAT_000e32f4)[iVar2] | uVar7;
      }
      (&DAT_000e32f4)[iVar2] = uVar5;
      if ((param_2 & 2) == 0) {
        uVar5 = (&DAT_000e3374)[iVar2] & ~uVar7;
      }
      else {
        uVar5 = (&DAT_000e3374)[iVar2] | uVar7;
      }
      (&DAT_000e3374)[iVar2] = uVar5;
      if ((param_2 & 4) == 0) {
        uVar7 = (&DAT_000e33f4)[iVar2] & ~uVar7;
      }
      else {
        uVar7 = uVar7 | (&DAT_000e33f4)[iVar2];
      }
      (&DAT_000e33f4)[iVar2] = uVar7;
    }
    uVar3 = uVar3 & 0xff00 | uVar8;
    uVar1 = (ushort)uVar3;
    *(ushort *)(param_1 + 4) = uVar1;
    if (((int)(uVar3 << 0x16) < 0) &&
       (uVar3 = (uint)*(ushort *)((int)param_1 + 0x12) & ~uVar8,
       *(short *)((int)param_1 + 0x12) = (short)uVar3, uVar3 == 0)) {
      piVar4 = (int *)param_1[1];
      iVar2 = *param_1;
      *piVar4 = iVar2;
      *(int **)(iVar2 + 4) = piVar4;
      *(ushort *)(param_1 + 4) = uVar1 & 0xfdff;
      *param_1 = 0;
      param_1[1] = 0;
    }
  }
  return;
}
