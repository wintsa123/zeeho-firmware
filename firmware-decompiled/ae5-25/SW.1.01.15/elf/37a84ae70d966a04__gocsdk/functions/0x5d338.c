// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007da6c、FUN_0007eef8、FUN_0007c740、FUN_0007c724、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005d338
// 地址：0x5d338
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005d338(int param_1,short *param_2,int param_3)

{
  undefined2 uVar1;
  short sVar2;
  ushort *puVar4;
  ushort *puVar3;
  int iVar5;
  short *psVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  short *psVar14;
  ushort auStack_44 [4];
  ushort local_3c [8];
  int local_2c;

  uVar12 = (uint)*(ushort *)(param_1 + 0x20);
  sVar2 = 10;
  uVar13 = 0;
  local_2c = __stack_chk_guard;
  do {
    if (param_3 == 0xa0) {
      puVar3 = auStack_44 + 3;
      psVar14 = param_2 + 0x10;
      do {
        psVar6 = param_2 + 2;
        puVar3 = puVar3 + 1;
        *puVar3 = (ushort)((int)*param_2 + (int)param_2[1] >> 1);
        param_2 = psVar6;
      } while (psVar6 != psVar14);
      FUN_0007da6c(local_3c,8,auStack_44,param_1);
    }
    else {
      psVar14 = param_2 + 8;
      FUN_0007da6c(param_2,8,auStack_44,param_1);
    }
    puVar3 = auStack_44;
    do {
      puVar4 = puVar3 + 1;
      iVar8 = (int)(short)uVar12 + (int)(short)*puVar3;
      uVar13 = uVar13 + (iVar8 * iVar8 >> 6);
      uVar9 = (iVar8 * 600 >> 10) - (uint)*puVar3;
      uVar12 = uVar9 & 0xffff;
      puVar3 = puVar4;
    } while (puVar4 != local_3c);
    sVar2 = sVar2 + -1;
    param_2 = psVar14;
  } while (sVar2 != 0);
  *(short *)(param_1 + 0x20) = (short)uVar9;
  iVar8 = 0;
  if ((uVar13 & 0xffff0000) == 0) {
    iVar8 = 0x10;
  }
  uVar12 = uVar13 << iVar8;
  if ((uVar12 & 0xff000000) == 0) {
    iVar8 = iVar8 + 8;
    uVar12 = uVar13 << iVar8;
  }
  if ((uVar12 & 0xf0000000) == 0) {
    iVar8 = iVar8 + 4;
    uVar12 = uVar13 << iVar8;
  }
  if ((uVar12 & 0xc0000000) == 0) {
    iVar8 = iVar8 + 2;
    uVar12 = uVar13 << iVar8;
  }
  if (-1 < (int)uVar12) {
    iVar8 = iVar8 + 1;
  }
  sVar2 = *(short *)(param_1 + 0x22);
  iVar8 = (0xf - iVar8) * 0x800;
  sVar7 = sVar2;
  if (sVar2 < 0xfa) {
    sVar7 = sVar2 + 1;
  }
  if (sVar2 < 0xfa) {
    *(short *)(param_1 + 0x22) = sVar7;
  }
  iVar5 = iVar8 * iVar8 >> 0xc;
  iVar10 = *(int *)(param_1 + 0x30) * 0xf + iVar5;
  iVar11 = *(short *)(param_1 + 0x2e) * 0xf + iVar8 >> 4;
  *(short *)(param_1 + 0x2e) = (short)iVar11;
  if (iVar10 < 0) {
    iVar10 = iVar10 + 0xf;
  }
  *(int *)(param_1 + 0x30) = iVar10 >> 4;
  uVar1 = FUN_0007eef8((iVar10 >> 4) * 0x1000 - iVar11 * iVar11);
  *(undefined2 *)(param_1 + 0x34) = uVar1;
  iVar11 = *(short *)(param_1 + 0x22) + 1;
  if (iVar11 == 0x8000) {
    sVar2 = 0x7fff;
  }
  else {
    sVar2 = (short)iVar11;
  }
  uVar1 = FUN_0007c740((int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + 0x22) + iVar8,
                       (int)sVar2);
  *(undefined2 *)(param_1 + 0x26) = uVar1;
  iVar11 = *(short *)(param_1 + 0x22) + 1;
  if (iVar11 == 0x8000) {
    sVar2 = 0x7fff;
  }
  else {
    sVar2 = (short)iVar11;
  }
  iVar5 = FUN_0007c724(*(int *)(param_1 + 0x28) * (int)*(short *)(param_1 + 0x22) + iVar5,(int)sVar2
                      );
  *(int *)(param_1 + 0x28) = iVar5;
  sVar2 = FUN_0007eef8(iVar5 * 0x1000 -
                       (int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + 0x26));
  *(short *)(param_1 + 0x2c) = sVar2;
  iVar8 = FUN_0007c724((short)((short)iVar8 - *(short *)(param_1 + 0x26)) * 0x3000,(int)sVar2);
  sVar2 = (short)((iVar8 + *(short *)(param_1 + 0x24) * 0x34 & 0x3fffffU) >> 6);
  iVar8 = (int)sVar2;
  if (iVar8 < 0x801) {
    if (iVar8 < -0x800) {
      iVar8 = -0x800;
      *(undefined2 *)(param_1 + 0x24) = 0xf800;
    }
    else {
      *(short *)(param_1 + 0x24) = sVar2;
    }
  }
  else {
    iVar8 = 0x800;
    *(undefined2 *)(param_1 + 0x24) = 0x800;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
  return;
}
