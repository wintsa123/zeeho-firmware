// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003d2578、LAB_003d257c，根据条件分支处理，返回处理结果。
// 名称：FUN_003d24f4
// 地址：0x3d24f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_003d24f4(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;

  uVar9 = param_1[2];
  iVar2 = *param_1;
  uVar8 = param_1[4];
  uVar7 = uVar9 & 7;
  puVar10 = (uint *)(iVar2 + (uVar9 >> 3));
  iVar3 = -((int)(((uint)*(byte *)(iVar2 + (uVar9 >> 3)) << uVar7) << 0x18) >> 0x1f);
  if ((int)uVar9 < (int)uVar8) {
    uVar5 = uVar9 + 1;
    uVar7 = uVar5 & 7;
    param_1[2] = uVar5;
    puVar10 = (uint *)(iVar2 + (uVar5 >> 3));
    if (iVar3 == 0) {
LAB_003d2578:
      iVar3 = 8;
      iVar2 = 0x18;
      goto LAB_003d257c;
    }
    iVar3 = -((int)(((uint)*(byte *)(iVar2 + (uVar5 >> 3)) << uVar7) << 0x18) >> 0x1f);
    if ((int)uVar5 < (int)uVar8) {
      uVar6 = uVar9 + 2;
      param_1[2] = uVar6;
      uVar5 = uVar6;
      if (iVar3 != 0) {
        uVar4 = uVar6 >> 3;
        uVar7 = uVar6 & 7;
        bVar1 = *(byte *)(iVar2 + uVar4);
        if ((int)uVar6 < (int)uVar8) {
          uVar5 = uVar9 + 3;
        }
        param_1[2] = uVar5;
        if ((int)uVar6 < (int)uVar8) {
          uVar4 = uVar5 >> 3;
        }
        puVar10 = (uint *)(iVar2 + uVar4);
        iVar3 = (uint)bVar1 << uVar7;
        if ((int)uVar6 < (int)uVar8) {
          uVar7 = uVar5 & 7;
        }
        if (-1 < iVar3 << 0x18) {
          iVar3 = 0x18;
          iVar2 = 8;
          goto LAB_003d257c;
        }
        goto LAB_003d2594;
      }
      iVar3 = 0x10;
      puVar10 = (uint *)(iVar2 + (uVar6 >> 3));
      uVar7 = uVar6 & 7;
      iVar2 = 0x10;
      goto LAB_003d257c;
    }
  }
  else {
    uVar5 = uVar9;
    if (iVar3 == 0) goto LAB_003d2578;
  }
  if (iVar3 != 0) {
    param_1[2] = uVar5;
LAB_003d2594:
    uVar6 = *puVar10;
    uVar9 = uVar5 + 0x10;
    if (uVar8 <= uVar5 + 0x10) {
      uVar9 = uVar8;
    }
    param_1[2] = uVar9;
    uVar4 = *(uint *)(iVar2 + (uVar9 >> 3));
    uVar5 = uVar9 + 0xf;
    if (uVar8 <= uVar9 + 0xf) {
      uVar5 = uVar8;
    }
    param_1[2] = uVar5;
    return ((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18) << (uVar9 & 7)) >> 0x11 |
           (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18) << uVar7) >> 0x10) << 0xf;
  }
  iVar3 = 0x10;
  iVar2 = 0x10;
LAB_003d257c:
  uVar6 = *puVar10;
  uVar9 = uVar5 + iVar3;
  if (uVar8 <= uVar5 + iVar3) {
    uVar9 = uVar8;
  }
  param_1[2] = uVar9;
  return ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
          ) << uVar7) >> iVar2;
}
