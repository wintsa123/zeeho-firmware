// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UnsignedSaturate、UnsignedDoesSaturate、FUN_003e7a88，操作全局量 DAT_005aeb60、DAT_004076fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009b2f0
// 地址：0x9b2f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0009b2f0(int *param_1,int param_2,int *param_3,uint param_4,int param_5,undefined4 *param_6
                 ,uint *param_7,int *param_8,int param_9,int param_10)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined **ppuVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  int *local_38;

  iVar8 = UnsignedSaturate(param_4,2);
  UnsignedDoesSaturate(param_4,2);
  puVar12 = (undefined1 *)(param_9 + iVar8 * 0x400);
  if (param_4 != *(uint *)(param_10 + iVar8 * 4)) {
    ppuVar11 = (undefined **)&DAT_005aeb60;
    uVar9 = 1 << (param_4 & 0xff);
    puVar6 = &DAT_004076fc;
    puVar15 = puVar12;
    while( true ) {
      uVar7 = 0x100;
      puVar4 = puVar15;
      do {
        uVar1 = *(ushort *)(puVar6 + (2 << (param_4 & 0xff)));
        uVar2 = uVar9;
        while (uVar7 < uVar1) {
          uVar2 = uVar2 + uVar9;
          uVar1 = *(ushort *)(puVar6 + uVar2 * 2);
        }
        uVar7 = uVar7 + 0x100;
        *puVar4 = (char)(uVar2 >> (param_4 & 0xff));
        puVar4 = puVar4 + 1;
      } while (uVar7 != 0x4100);
      puVar15 = puVar15 + 0x40;
      if (ppuVar11 == &PTR_DAT_005aeb9c) break;
      ppuVar11 = ppuVar11 + 1;
      puVar6 = *ppuVar11;
    }
    *(uint *)(param_10 + iVar8 * 4) = param_4;
  }
  puVar6 = (undefined *)*param_6;
  uVar9 = *param_7;
  iVar8 = *param_8;
  if (param_2 == 0) {
LAB_0009b41a:
    *param_6 = puVar6;
    *param_7 = uVar9;
    *param_8 = iVar8;
    return;
  }
  iVar13 = 0;
  iVar10 = *(int *)(&DAT_005aeb60 + param_5 * 4);
  local_38 = param_3;
LAB_0009b34c:
  puVar5 = puVar6 + (1 - uVar9);
  uVar2 = FUN_003e7a88(((iVar8 + 1) - uVar9) * 0x4000 + -1);
  uVar7 = (uint)(byte)puVar12[(uVar2 >> 8) + param_5 * 0x40] << (param_4 & 0xff);
  uVar1 = *(ushort *)(iVar10 + uVar7 * 2);
  while (uVar2 < uVar1) {
    uVar7 = uVar7 + (1 << (param_4 & 0xff));
    uVar1 = *(ushort *)(iVar10 + uVar7 * 2);
  }
  uVar7 = uVar7 >> (param_4 & 0xff);
  iVar3 = uVar7 - 1;
  puVar6 = (undefined *)
           (uVar9 + ((int)puVar5 * (uint)*(ushort *)(iVar10 + (iVar3 << (param_4 & 0xff)) * 2) -
                     0x4000 >> 0xe));
  uVar9 = uVar9 + ((int)puVar5 * (uint)*(ushort *)(iVar10 + (uVar7 << (param_4 & 0xff)) * 2) >> 0xe)
  ;
  do {
    if ((undefined *)0x1ffff < puVar6) {
      if (uVar9 < 0x20000) {
        if (&UNK_0002ffff < puVar6 || uVar9 < 0x10000) break;
        iVar8 = iVar8 + -0x10000;
        uVar9 = uVar9 - 0x10000;
        puVar6 = puVar6 + -0x10000;
      }
      else {
        iVar8 = iVar8 + -0x20000;
        uVar9 = uVar9 - 0x20000;
        puVar6 = puVar6 + -0x20000;
      }
    }
    uVar2 = param_1[2];
    uVar7 = uVar2 & 7;
    uVar9 = uVar9 << 1;
    uVar14 = uVar2 >> 3;
    puVar6 = (undefined *)((int)puVar6 * 2 + 1);
    if ((int)uVar2 < param_1[4]) {
      uVar2 = uVar2 + 1;
    }
    iVar8 = iVar8 * 2 - ((int)(((uint)*(byte *)(*param_1 + uVar14) << uVar7) << 0x18) >> 0x1f);
    param_1[2] = uVar2;
  } while( true );
  iVar13 = iVar13 + 1;
  *local_38 = iVar3;
  local_38 = local_38 + 1;
  if (param_2 == iVar13) goto LAB_0009b41a;
  goto LAB_0009b34c;
}
