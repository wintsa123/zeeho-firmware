// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00455664、DAT_004556d0，根据条件分支处理，读写参数对象字段，使用常量 0x220、0x1704、0x170c。
// 名称：FUN_00220a44
// 地址：0x220a44
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00220a44(int param_1,int param_2,uint *param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  iVar7 = *(int *)(param_1 + 0x220);
  iVar6 = *(int *)(iVar7 + 0x1704);
  uVar10 = *(uint *)(iVar7 + 0x170c);
  iVar11 = *(int *)(*(int *)(param_1 + param_2 * 4) + 4);
  uVar8 = *(uint *)(iVar7 + 0x1714);
  uVar4 = *(uint *)(iVar6 + (uVar10 >> 3));
  uVar4 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
           uVar4 >> 0x18) << (uVar10 & 7)) >> 0x17;
  uVar5 = (uint)*(short *)(iVar11 + uVar4 * 4);
  iVar2 = (int)*(short *)(iVar11 + uVar4 * 4 + 2);
  if (iVar2 < 0) {
    uVar10 = uVar10 + 9;
    if (uVar8 <= uVar10) {
      uVar10 = uVar8;
    }
    uVar4 = *(uint *)(iVar6 + (uVar10 >> 3));
    iVar2 = uVar5 + (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                      uVar4 >> 0x18) << (uVar10 & 7)) >> (iVar2 + 0x20U & 0xff));
    uVar5 = (uint)*(short *)(iVar11 + iVar2 * 4);
    iVar2 = (int)*(short *)(iVar11 + iVar2 * 4 + 2);
  }
  uVar4 = iVar2 + uVar10;
  if (uVar8 <= iVar2 + uVar10) {
    uVar4 = uVar8;
  }
  *(uint *)(iVar7 + 0x170c) = uVar4;
  if ((int)uVar5 < 0x2e) {
    if ((int)uVar5 < 0) {
      *param_3 = 0x40;
      *param_5 = 0x40;
      *param_4 = 0x40;
      return;
    }
    if ((int)uVar5 < 0x17) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0xffffffe9;
    }
    uVar10 = uVar5 + uVar8;
    if (0x16 < (int)uVar5) {
      uVar8 = 1;
    }
    if ((int)uVar5 < 0x17) {
      uVar8 = 0;
    }
    uVar4 = 0xe50000 >> (uVar10 & 0x1e) & 3;
    *param_5 = uVar8;
    *param_3 = 0x1030f >> (uVar4 << 3) & uVar10;
    *param_4 = uVar4;
    return;
  }
  if ((int)uVar5 < 0x49) {
    iVar2 = uVar5 - 0x2e;
    uVar5 = *(uint *)(iVar6 + (uVar4 >> 3));
    if (iVar2 < 0xd) {
      uVar10 = 0;
    }
    uVar9 = *(uint *)(&DAT_00455664 + iVar2 * 4);
    if (0xc < iVar2) {
      uVar10 = 1;
    }
    uVar3 = uVar4 + (uVar9 & 0xf);
    uVar4 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar4 & 7)) >> (0x20 - (uVar9 & 0xf) & 0xff);
    uVar5 = (uVar9 & 0xffff) >> 8;
    if (uVar3 <= uVar8) {
      uVar8 = uVar3;
    }
    *(uint *)(iVar7 + 0x170c) = uVar8;
    *param_3 = ((uVar9 & 0xffffff) >> 0x10) + (uVar5 & uVar4);
    *param_4 = (uVar4 & ~uVar5) + (uVar9 >> 0x18);
    *param_5 = uVar10;
    return;
  }
  if ((int)uVar5 < 0x4b) {
    *param_5 = ~uVar5 & 1;
    uVar4 = *(uint *)(iVar7 + 0x170c);
    uVar10 = *(uint *)(iVar6 + (uVar4 >> 3));
    uVar8 = uVar4 + 5;
    if (*(uint *)(iVar7 + 0x1714) <= uVar4 + 5) {
      uVar8 = *(uint *)(iVar7 + 0x1714);
    }
    *(uint *)(iVar7 + 0x170c) = uVar8;
    bVar1 = (&DAT_004556d0)
            [((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << (uVar4 & 7)) >> 0x1b];
    *param_3 = (uint)(bVar1 >> 4);
    *param_4 = bVar1 & 0xf;
    return;
  }
  uVar9 = *(uint *)(iVar6 + (uVar4 >> 3));
  iVar2 = (uVar5 & 1) * -3 + 7;
  uVar10 = uVar4 + iVar2;
  if (uVar10 <= uVar8) {
    uVar8 = uVar10;
  }
  *(uint *)(iVar7 + 0x170c) = uVar8;
  *param_4 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18) << (uVar4 & 7)) >> (0x20U - iVar2 & 0xff);
  uVar10 = *(uint *)(iVar7 + 0x170c);
  uVar8 = *(uint *)(iVar7 + 0x1714);
  if (uVar10 + 6 <= *(uint *)(iVar7 + 0x1714)) {
    uVar8 = uVar10 + 6;
  }
  uVar4 = *(uint *)(iVar6 + (uVar10 >> 3));
  *(uint *)(iVar7 + 0x170c) = uVar8;
  *param_3 = ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) << (uVar10 & 7)) >> 0x1a;
  uVar10 = *(uint *)(iVar7 + 0x170c);
  uVar8 = uVar10 & 7;
  uVar4 = uVar10 >> 3;
  if ((int)uVar10 < *(int *)(iVar7 + 0x1714)) {
    uVar10 = uVar10 + 1;
  }
  bVar1 = *(byte *)(iVar6 + uVar4);
  *(uint *)(iVar7 + 0x170c) = uVar10;
  *param_5 = ((uint)bVar1 << uVar8 & 0xff) >> 7;
  return;
}
