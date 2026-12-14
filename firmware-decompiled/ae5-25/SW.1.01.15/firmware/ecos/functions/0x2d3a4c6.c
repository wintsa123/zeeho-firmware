// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3a604，操作全局量 DAT_ram_02e89faa、DAT_ram_02e89fa8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3a4c6
// 地址：0x2d3a4c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3a4c6(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short *psVar10;
  undefined4 uVar11;
  undefined4 local_38;
  undefined4 local_34;

  iVar1 = -(*(int *)(param_1 + 0x10c) * 4 + 0x18U & 0xfffffff8);
  uVar8 = *(undefined4 *)(param_1 + 0x1c);
  uVar9 = *(undefined4 *)(param_1 + 0x20);
  uVar11 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)&local_38 + iVar1) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)&local_34 + iVar1) = uVar8;
  *(undefined4 *)((int)register0x0000007c + iVar1 + -0x30) = uVar9;
  *(undefined4 *)((int)register0x0000007c + iVar1 + -0x2c) = uVar11;
  iVar6 = *(int *)(param_1 + 0x110);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x10c);
    local_34 = param_4 * (uint)(param_4 < iVar4) | iVar4 * (uint)(iVar4 <= param_4);
    local_38 = param_2;
    FUN_ram_02d3a604(param_1,(int)register0x0000007c + iVar1 + -0x28,param_3,local_34);
    for (uVar2 = 0; (int)uVar2 < (int)(local_34 << 0x11); uVar2 = uVar2 + iVar6) {
      iVar4 = (int)((uVar2 & 0xffff) * 0xc) >> 0x10;
      psVar10 = (short *)((int)&local_38 + ((int)uVar2 >> 0x10) * 2 + iVar1);
      iVar7 = 0xb - iVar4;
      iVar4 = ((int)psVar10[1] * (int)(short)(&DAT_ram_02e89faa)[iVar4 * 4] +
               (int)*psVar10 * (int)(short)(&DAT_ram_02e89fa8)[iVar4 * 4] +
               (int)psVar10[2] * (int)(short)(&DAT_ram_02e89fac)[iVar4 * 4] +
               (int)psVar10[3] * (int)(short)(&DAT_ram_02e89fae)[iVar4 * 4] +
               (int)psVar10[4] * (int)(short)(&DAT_ram_02e89fae)[iVar7 * 4] +
               (int)psVar10[5] * (int)(short)(&DAT_ram_02e89fac)[iVar7 * 4] +
               (int)psVar10[6] * (int)(short)(&DAT_ram_02e89faa)[iVar7 * 4] +
               (int)psVar10[7] * (int)(short)(&DAT_ram_02e89fa8)[iVar7 * 4] >> 0xe) + 1 >> 1;
      if (iVar4 < 0x8000) {
        if (iVar4 < -0x8000) {
          uVar3 = 0x8000;
        }
        else {
          uVar3 = (undefined2)iVar4;
        }
      }
      else {
        uVar3 = 0x7fff;
      }
      *local_38 = uVar3;
      local_38 = local_38 + 1;
    }
    param_4 = param_4 - local_34;
    param_3 = param_3 + local_34 * 2;
    if (param_4 < 1) break;
    puVar5 = (undefined4 *)((int)&local_38 + local_34 * 4 + iVar1);
    uVar8 = puVar5[1];
    uVar9 = puVar5[2];
    uVar11 = puVar5[3];
    *(undefined4 *)((int)&local_38 + iVar1) = *puVar5;
    *(undefined4 *)((int)&local_34 + iVar1) = uVar8;
    *(undefined4 *)((int)register0x0000007c + iVar1 + -0x30) = uVar9;
    *(undefined4 *)((int)register0x0000007c + iVar1 + -0x2c) = uVar11;
    param_2 = local_38;
  }
  puVar5 = (undefined4 *)((int)&local_38 + local_34 * 4 + iVar1);
  uVar8 = puVar5[1];
  uVar9 = puVar5[2];
  uVar11 = puVar5[3];
  *(undefined4 *)(param_1 + 0x18) = *puVar5;
  *(undefined4 *)(param_1 + 0x1c) = uVar8;
  *(undefined4 *)(param_1 + 0x20) = uVar9;
  *(undefined4 *)(param_1 + 0x24) = uVar11;
  return;
}
