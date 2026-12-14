// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d44c54、FUN_ram_02d39980、FUN_ram_02d10ba6、FUN_ram_02d41626、uVar4 < 0x7fffffff >>，操作全局量 DAT_ram_02e8951c、LAB_ram_02d3c5b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3c456
// 地址：0x2d3c456
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3c456(int param_1,uint *param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if (*(char *)(param_1 + 0x129d) == '\x02') {
    sVar1 = FUN_ram_02d44c54(((int)(param_2[99] - 0x600) >> 3) + 1 >> 1);
    iVar7 = *(int *)(param_1 + 0x11e4);
    puVar5 = param_2;
    for (iVar3 = 0; iVar3 < iVar7; iVar3 = iVar3 + 1) {
      uVar2 = *puVar5;
      *puVar5 = ((int)((uVar2 & 0xffff) * (int)-sVar1) >> 0x10) + ((int)uVar2 >> 0x10) * (int)-sVar1
                + uVar2;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = 0x22be - *(int *)(param_1 + 0x126c);
  iVar3 = FUN_ram_02d39980(((int)((uVar2 & 0xffff) * 0x547b) >> 0x10) +
                           ((int)uVar2 >> 0x10) * 0x547b);
  iVar9 = *(int *)(param_1 + 0x11e4);
  iVar3 = iVar3 / *(int *)(param_1 + 0x11ec);
  iVar8 = 0;
  iVar7 = (int)(short)iVar3;
  puVar5 = param_2;
  do {
    if (iVar9 <= iVar8) {
      FUN_ram_02d10ba6(param_2 + 0x6c,param_2,iVar9 << 2);
      *(undefined1 *)(param_2 + 0x70) = *(undefined1 *)(param_1 + 0x1c00);
      FUN_ram_02d41626(param_1 + 0x1280,param_2,param_1 + 0x1c00,param_3 == 2,
                       *(undefined4 *)(param_1 + 0x11e4));
      if ((int)*(char *)(param_1 + 0x129d) == 2) {
        *(bool *)(param_1 + 0x129e) = (int)(param_2[99] + (*(int *)(param_1 + 0x1268) >> 8)) < 0x81;
      }
      param_2[0x5f] =
           ((*(short *)(param_1 + 0x11b4) * 0x3334 >> 0x10) - (int)*(short *)(param_1 + 0x11b4)) +
           *(short *)(param_1 + 0x1214) * -0x32 + 0x4cd +
           (((short)param_2[0x60] * 0xfe67 >> 0x10) - (int)(short)param_2[0x60]) +
           (((short)param_2[0x61] * 0xfcce >> 0x10) - (int)(short)param_2[0x61]) +
           (*(short *)(&DAT_ram_02e8951c +
                      (((int)*(char *)(param_1 + 0x129d) & 0xfffffffeU) +
                      (int)*(char *)(param_1 + 0x129e)) * 2) * 0xcccd >> 0x10);
      return;
    }
    uVar2 = puVar5[100];
    uVar4 = ((int)((uVar2 & 0xffff) * iVar7) >> 0x10) + ((int)uVar2 >> 0x10) * iVar7 +
            uVar2 * ((iVar3 >> 0xf) + 1 >> 1);
    uVar2 = puVar5[0x68];
    if ((int)uVar2 < 1) {
      if ((int)uVar4 < 0x7fffffff >> (-uVar2 & 0x1f)) {
        uVar4 = uVar4 << (-uVar2 & 0x1f);
      }
      else {
        uVar4 = 0x7fffffff;
      }
    }
    else if (uVar2 == 1) {
      uVar4 = (uVar4 & 1) + ((int)uVar4 >> 1);
    }
    else {
      uVar4 = ((int)uVar4 >> (uVar2 - 1 & 0x1f)) + 1 >> 1;
    }
    uVar6 = *puVar5;
    uVar2 = (uint)((ulonglong)((longlong)(int)uVar6 * (longlong)(int)uVar6) >> 0x20);
    iVar10 = uVar4 + uVar2;
    if (iVar10 < 0) {
      if ((int)(uVar2 | uVar4) < 0) goto LAB_ram_02d3c5b4;
      iVar10 = 0x7fffffff;
LAB_ram_02d3c5c2:
      iVar10 = FUN_ram_02d3c416(iVar10);
      uVar2 = iVar10 * (uint)(iVar10 < 0x7fff) | (uint)(0x7ffe < iVar10) * 0x7fff;
      if ((int)uVar2 < -0x8000) goto LAB_ram_02d3c5dc;
      uVar2 = uVar2 << 0x10;
    }
    else {
      if (-1 < (int)(uVar2 & uVar4)) {
LAB_ram_02d3c5b4:
        if (0x7ffe < iVar10) goto LAB_ram_02d3c5c2;
      }
      if ((int)(((int)((uVar6 & 0xffff) * (int)(short)uVar6) >> 0x10) +
                ((int)uVar6 >> 0x10) * (int)(short)uVar6 + uVar4 * 0x10000 +
               uVar6 * (((int)uVar6 >> 0xf) + 1 >> 1)) < 1) {
        iVar10 = 0;
      }
      else {
        iVar10 = FUN_ram_02d3c416();
      }
      uVar2 = iVar10 * (uint)(iVar10 < 0x7fffff) | (uint)(0x7ffffe < iVar10) * 0x7fffff;
      if ((int)uVar2 < -0x800000) {
LAB_ram_02d3c5dc:
        uVar2 = 0x80000000;
      }
      else {
        uVar2 = uVar2 << 8;
      }
    }
    *puVar5 = uVar2;
    iVar8 = iVar8 + 1;
    puVar5 = puVar5 + 1;
  } while( true );
}
