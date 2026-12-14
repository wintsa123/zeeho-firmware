// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_000c21d0，操作全局量 UNK_00190350，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c21f8
// 地址：0xc21f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000c21f8(int param_1,int param_2,int param_3,byte param_4)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  uint local_38;
  int iStack_34;

  iVar14 = 0;
  uVar7 = 0;
  uVar6 = 0;
  puVar12 = (uint *)(param_1 + -4);
  local_38 = 0;
  iStack_34 = 0;
  puVar13 = (uint *)&UNK_00190350;
  uVar5 = 0;
  uVar4 = 0;
  uVar11 = 0xfffffff;
  do {
    bVar16 = 0x1a < uVar5;
    bVar15 = uVar5 == 0x1b;
    if (uVar5 < 0x1c) {
      bVar16 = 0x36 < uVar4;
      bVar15 = uVar4 == 0x37;
    }
    if (!bVar16 || bVar15) {
      pbVar3 = (byte *)((uVar4 - 1) + param_2);
      do {
        pbVar3 = pbVar3 + 1;
        bVar2 = *pbVar3;
        bVar15 = uVar4 == 0x37;
        uVar4 = uVar4 + 1;
        if (bVar15) {
          bVar2 = ~param_4 & bVar2;
          uVar8 = uVar5 - 0x20;
          uVar10 = 0x20 - uVar5;
          uVar9 = uVar5 & 0xff;
          uVar4 = 0x38;
          uVar1 = uVar5 & 0xff;
          uVar5 = uVar5 + 8;
          uVar6 = uVar6 | (uint)bVar2 << uVar1;
          uVar7 = uVar7 | 0 << uVar9 | (uint)bVar2 << (uVar8 & 0xff) |
                          (uint)(bVar2 >> (uVar10 & 0xff));
          break;
        }
        uVar8 = uVar5 - 0x20;
        uVar10 = 0x20 - uVar5;
        uVar9 = uVar5 & 0xff;
        uVar1 = uVar5 & 0xff;
        uVar5 = uVar5 + 8;
        bVar16 = 0x1a < uVar5;
        bVar15 = uVar5 == 0x1b;
        if (uVar5 < 0x1c) {
          bVar16 = 0x36 < uVar4;
          bVar15 = uVar4 == 0x37;
        }
        uVar6 = uVar6 | (uint)bVar2 << uVar1;
        uVar7 = uVar7 | 0 << uVar9 | (uint)bVar2 << (uVar8 & 0xff) |
                        (uint)(bVar2 >> (uVar10 & 0xff));
      } while (!bVar16 || bVar15);
    }
    if (iVar14 == 0xf) {
      uVar4 = 0xffffffff;
      *(uint *)(param_1 + 0x3c) = uVar6;
      uVar11 = (iStack_34 + (uint)CARRY4(local_38,uVar6)) - (uint)(local_38 + uVar6 < uVar11);
      uVar5 = uVar6 >> 0x1c | uVar7 << 4;
      if (param_3 == 0) {
        uVar4 = FUN_000c21d0(param_1);
        uVar4 = ~uVar4;
      }
      return uVar4 & ~((int)(uVar11 - 1 & ~uVar11) >> 0x1f) & (int)(uVar5 - 1 & ~uVar5) >> 0x1f;
    }
    uVar9 = uVar6 & 0xfffffff;
    puVar12 = puVar12 + 1;
    *puVar12 = uVar9;
    uVar6 = uVar6 >> 0x1c | uVar7 << 4;
    local_38 = (iStack_34 + (uint)CARRY4(local_38,uVar9)) - (uint)(local_38 + uVar9 < uVar11);
    puVar13 = puVar13 + 1;
    uVar11 = *puVar13;
    uVar5 = uVar5 - 0x1c;
    iVar14 = iVar14 + 1;
    uVar7 = uVar7 >> 0x1c;
    iStack_34 = (int)local_38 >> 0x1f;
  } while( true );
}
