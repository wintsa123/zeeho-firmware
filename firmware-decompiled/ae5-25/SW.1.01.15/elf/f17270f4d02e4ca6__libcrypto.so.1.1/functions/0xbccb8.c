// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00171260、CARRY4、LZCOUNT，操作全局量 LAB_000bcd34，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bccb8
// 地址：0xbccb8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000bccb8(int param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;

  iVar5 = FUN_00171260(0x1be,param_3 + 1U);
  uVar8 = (uint)*param_2;
  uVar16 = 1;
  uVar15 = 1 << (param_3 + 1U & 0xff);
  uVar10 = 0;
  iVar6 = iVar5 + 1;
  *(undefined8 *)(param_1 + (iVar5 + 2) * 8) = 0xffffffff;
joined_r0x000bcd08:
  do {
    if (uVar16 < 0x1c) {
      uVar11 = (*(uint *)(param_2 + (uVar16 & 0xfffffffe)) >> ((uVar16 & 1) << 4)) * 0x10000;
      bVar17 = CARRY4(uVar8,uVar11);
      uVar8 = uVar8 + uVar11;
      uVar10 = uVar10 + bVar17;
      if ((uVar8 & 0xffff) == 0) {
        uVar16 = uVar16 + 1;
        uVar8 = uVar8 >> 0x10 | uVar10 * 0x10000;
        uVar10 = uVar10 >> 0x10;
        goto joined_r0x000bcd08;
      }
LAB_000bcd34:
      do {
        bVar2 = (byte)uVar8;
        bVar3 = (byte)(uVar8 >> 8);
        bVar4 = (byte)(uVar8 >> 0x10);
        bVar1 = (byte)(uVar8 >> 0x18);
        iVar12 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        uVar11 = uVar15 - 1 & uVar8 >> iVar12;
        if ((uVar15 & uVar8 >> iVar12) != 0) {
          uVar11 = uVar11 - uVar15;
        }
        *(uint *)(param_1 + iVar6 * 8) = uVar16 * 0x10 + -0x10 + iVar12;
        uVar13 = uVar11 << iVar12;
        *(uint *)(param_1 + 4 + iVar6 * 8) = uVar11;
        bVar17 = uVar8 < uVar13;
        uVar8 = uVar8 - uVar13;
        iVar6 = iVar6 + -1;
        uVar10 = (uVar10 - ((int)uVar13 >> 0x1f)) - (uint)bVar17;
      } while ((uVar8 & 0xffff) != 0);
    }
    else if ((uVar8 & 0xffff) != 0) goto LAB_000bcd34;
    uVar16 = uVar16 + 1;
    uVar8 = uVar8 >> 0x10 | uVar10 << 0x10;
    uVar10 = uVar10 >> 0x10;
    if (uVar16 == 0x1e) {
      iVar5 = (iVar5 + 3) - (iVar6 + 1);
      if (iVar5 != 0) {
        puVar9 = (undefined4 *)(param_1 + iVar6 * 8);
        do {
          puVar14 = puVar9 + 2;
          uVar7 = puVar9[3];
          puVar9[iVar6 * -2] = *puVar14;
          (puVar9 + iVar6 * -2)[1] = uVar7;
          puVar9 = puVar14;
        } while ((undefined4 *)(param_1 + (iVar6 + iVar5) * 8) != puVar14);
      }
      return iVar5 + -1;
    }
  } while( true );
}
