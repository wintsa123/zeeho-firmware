// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6c0cc，操作全局量 LAB_ram_02e6443e、LAB_ram_02e6441e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e64384
// 地址：0x2e64384
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e64384(byte *param_1,int param_2,undefined1 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int unaff_gp;

  FUN_ram_02d10b6c(param_3,0x20,0xc);
  iVar9 = -1;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 2) {
    if ((param_1[iVar2] == 0) && (param_1[iVar2 + 1] == 0x2e)) {
      iVar9 = iVar2;
    }
  }
  if (iVar9 == -1) {
    iVar2 = param_2;
  }
  else {
    iVar2 = iVar9;
  }
  iVar6 = 0;
  iVar4 = 0;
  while (iVar4 < iVar2) {
    if (param_1[iVar4] != 0) {
      *param_3 = 0x5f;
      param_3[1] = 0x5f;
      bVar1 = true;
      iVar6 = 8;
      goto LAB_ram_02e6443e;
    }
    uVar8 = (uint)param_1[iVar4 + 1];
    if ((uVar8 < 0x21) || (iVar3 = FUN_ram_02e6c0cc(unaff_gp + -0x1e82c,uVar8), iVar3 != 0)) {
      param_3[iVar6] = 0x5f;
LAB_ram_02e6441e:
      iVar6 = iVar6 + 1;
      if (7 < iVar6) {
        bVar1 = iVar4 + 2 < iVar2;
        goto LAB_ram_02e6443e;
      }
    }
    else if (uVar8 != 0x2e) {
      param_3[iVar6] = (&DAT_ram_02fb932c)[uVar8];
      goto LAB_ram_02e6441e;
    }
    iVar4 = iVar4 + 2;
  }
  bVar1 = false;
LAB_ram_02e6443e:
  if (iVar9 != -1) {
    param_3[iVar6] = 0x2e;
    iVar6 = iVar6 + 1;
  }
  pbVar7 = param_1 + iVar2;
  uVar8 = 0;
  while( true ) {
    if (param_2 <= (int)pbVar7 - (int)param_1) goto LAB_ram_02e64514;
    if (*pbVar7 != 0) break;
    uVar5 = (uint)pbVar7[1];
    if ((uVar5 < 0x21) || (iVar2 = FUN_ram_02e6c0cc(unaff_gp + -0x1e82c,uVar5), iVar2 != 0)) {
      param_3[iVar6] = 0x5f;
LAB_ram_02e644b2:
      uVar8 = uVar8 + 1 & 0xffff;
      iVar6 = iVar6 + 1;
      if (2 < uVar8) goto LAB_ram_02e64514;
    }
    else if (uVar5 != 0x2e) {
      param_3[iVar6] = (&DAT_ram_02fb932c)[uVar5];
      goto LAB_ram_02e644b2;
    }
    pbVar7 = pbVar7 + 2;
  }
  uVar5 = 0;
  iVar6 = iVar6 - uVar8;
  uVar8 = 0;
  for (pbVar7 = param_1 + iVar9; (int)pbVar7 - (int)param_1 < param_2; pbVar7 = pbVar7 + 1) {
    uVar8 = uVar8 + *pbVar7 & 0xffff;
    uVar5 = (uVar5 >> 1 | uVar5 << 7) + (uint)*pbVar7 & 0xff;
  }
  param_3[iVar6] = ((byte)uVar5 & 0xf) + 0x41;
  param_3[iVar6 + 1] = (char)(uVar5 >> 4) + 'A';
  param_3[iVar6 + 2] = (char)(uVar8 % 10) + '0';
  iVar6 = iVar6 + 3;
LAB_ram_02e64514:
  if (bVar1) {
    if (iVar9 != -1) {
      param_2 = iVar9;
    }
    uVar5 = 0;
    pbVar7 = param_1 + param_2;
    uVar8 = 0;
    for (; param_1 != pbVar7; param_1 = param_1 + 1) {
      uVar8 = uVar8 + *param_1 & 0xffff;
      uVar5 = (uVar5 >> 1 | uVar5 << 7) + (uint)*param_1 & 0xff;
    }
    param_3[7] = ((byte)uVar5 & 0xf) + 0x41;
    param_3[6] = (char)(uVar5 >> 4) + 'A';
    param_3[5] = (char)(uVar8 % 10) + '0';
    uVar8 = (int)(uVar8 - uVar8 % 10) / 10;
    uVar5 = (uVar8 & 0xffff) % 10;
    param_3[4] = (char)uVar5 + '0';
    param_3[3] = (char)(((int)(uVar8 - uVar5) / 10 & 0xffffU) % 10) + '0';
    param_3[2] = 0x7e;
  }
  return iVar6;
}
