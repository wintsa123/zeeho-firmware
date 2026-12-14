// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d44742、FUN_ram_02d4462c、FUN_ram_02d46abe、FUN_ram_02d44434，使用字符串 "assertion failed: d==10 || d==16"，并访问全局量 DAT_ram_02e8bcf4，根据条件分支处理。
// 名称：FUN_ram_02d447d4
// 地址：0x2d447d4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d447d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int extraout_t1;
  int local_158 [13];
  int local_124 [13];
  int iStack_f0;
  undefined1 auStack_ec [92];
  int local_90 [24];

  if (param_3 != 10) {
    if (param_3 == 0x10) {
      puVar6 = &DAT_ram_02e8bcf4;
      goto LAB_ram_02d44816;
    }
    FUN_ram_02d31168("assertion failed: d==10 || d==16","silk/NLSF2A.c",0x59);
    param_2 = extraout_t1;
  }
  puVar6 = &DAT_ram_02e8bce8;
LAB_ram_02d44816:
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    iVar1 = (int)*(short *)(param_2 + iVar2 * 2);
    iVar5 = iVar1 >> 8;
    (&iStack_f0)[(byte)puVar6[iVar2]] =
         ((iVar1 + iVar5 * -0x100) *
          ((int)(short)(&DAT_ram_02e8d560)[iVar5 + 1] - (int)(short)(&DAT_ram_02e8d560)[iVar5]) +
          (short)(&DAT_ram_02e8d560)[iVar5] * 0x100 >> 3) + 1 >> 1;
  }
  iVar5 = param_3 >> 1;
  FUN_ram_02d44742(local_158,&iStack_f0,iVar5);
  FUN_ram_02d44742(local_124,auStack_ec,iVar5);
  iVar1 = 0;
  iVar2 = 0;
  while (iVar2 < iVar5) {
    iVar2 = iVar2 + 1;
    iVar3 = local_158[iVar2];
    iVar4 = local_124[iVar2];
    local_90[iVar1] = -(iVar3 + local_158[iVar1]) - (iVar4 - local_124[iVar1]);
    local_90[param_3 - iVar2] = (iVar4 - local_124[iVar1]) - (iVar3 + local_158[iVar1]);
    iVar1 = iVar1 + 1;
  }
  FUN_ram_02d4462c(param_1,local_90,0xc,0x11,param_3);
  for (uVar7 = 0; (iVar2 = FUN_ram_02d46abe(param_1,param_3), iVar2 == 0 && (uVar7 != 0x10));
      uVar7 = uVar7 + 1) {
    FUN_ram_02d44434(local_90,param_3,0x10000 - (2 << (uVar7 & 0x1f)));
    for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
      *(short *)(param_1 + iVar2 * 2) = (short)((local_90[iVar2] >> 4) + 1 >> 1);
    }
  }
  return;
}
