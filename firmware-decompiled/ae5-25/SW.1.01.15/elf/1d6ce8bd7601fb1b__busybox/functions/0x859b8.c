// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_000986b4、FUN_00086aac、DataMemoryBarrier、ExclusiveAccess，操作全局量 DAT_000dafbc、DAT_000a0344，根据条件分支处理，包含循环遍历。
// 名称：FUN_000859b8
// 地址：0x859b8
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00085d82) */
/* WARNING: Removing unreachable block (ram,0x00085df8) */

undefined * FUN_000859b8(int param_1)

{
  uint *puVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined *puVar11;
  uint uVar12;
  undefined *puVar13;
  int iVar14;
  undefined *puVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint local_40;
  uint uStack_3c;
  uint local_34;
  uint local_2c [2];

  if (0x7fffffefU - DAT_000dafbc < param_1 - 1U) {
    if (param_1 != 0) {
      puVar9 = (undefined4 *)FUN_000986b4();
      *puVar9 = 0xc;
      return (undefined *)0x0;
    }
    uVar18 = 0x10;
    local_40 = 0xff;
    uStack_3c = 0;
    local_34 = 0;
  }
  else {
    uVar18 = param_1 + 0x17U & 0xfffffff0;
    if (0x1c000 < uVar18) {
      uVar18 = uVar18 + DAT_000dafbc + 7 & -DAT_000dafbc;
      iVar14 = FUN_00086aac(0,uVar18,3,0x22,0xffffffff);
      if (iVar14 == -1) {
        return (undefined *)0x0;
      }
      *(uint *)(iVar14 + 0xc) = uVar18 - 8;
      *(undefined4 *)(iVar14 + 8) = 8;
      return (undefined *)(iVar14 + 0x10);
    }
    uVar7 = param_1 + 0x17U >> 4;
    local_34 = uVar7 - 1;
    if (0x20 < local_34) {
      uVar7 = uVar7 - 2;
      if (uVar7 < 0x200) {
        local_34 = (byte)(&DAT_000a0344)[uVar7 >> 3] + 1;
      }
      else {
        local_34 = (byte)(&DAT_000a0344)[uVar7 >> 7] + 0x11;
      }
    }
    uStack_3c = -1 << (local_34 & 0xff) | -1 << (local_34 - 0x20 & 0xff) |
                0xffffffffU >> (0x20 - local_34 & 0xff);
    local_40 = -1 << (local_34 & 0xff);
  }
  do {
    uVar8 = uStack_3c & DAT_000d962c;
    uVar7 = local_40 & DAT_000d9628;
    if (uVar7 == 0 && uVar8 == 0) {
      local_2c[0] = uVar18 + 0x10;
      if (DAT_000dafa4 != 0) {
        while( true ) {
          iVar14 = DAT_000d9ddc;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(0xd9ddc);
            bVar3 = (bool)hasExclusiveAccess(0xd9ddc);
          } while (!bVar3);
          DAT_000d9ddc = 1;
          DataMemoryBarrier(0x1b);
          if (iVar14 == 0) break;
          FUN_0009ddd4(&DAT_000d9ddc,&DAT_000d9de0,1);
        }
      }
      puVar11 = (undefined *)FUN_0008e5ac(local_2c);
      if (puVar11 == (undefined *)0x0) {
        if (DAT_000d9ddc != 0) {
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          DAT_000d9ddc = 0;
          if (DAT_000d9de0 != 0) {
            software_interrupt(0);
          }
        }
        return (undefined *)0x0;
      }
      puVar9 = &DAT_000d9dd8;
      puVar15 = DAT_000d9dd8;
      if (puVar11 != DAT_000d9dd8) {
        puVar15 = puVar11 + 0x10;
        local_2c[0] = local_2c[0] - 0x10;
        *(undefined4 *)(puVar11 + 8) = 1;
      }
      iVar14 = DAT_000d9ddc;
      DAT_000d9dd8 = puVar15 + local_2c[0];
      uVar7 = local_2c[0] | 1;
      *(uint *)(DAT_000d9dd8 + -8) = uVar7;
      puVar11 = puVar15 + -8;
      *(undefined4 *)(DAT_000d9dd8 + -4) = 1;
      *(uint *)(puVar15 + -4) = uVar7;
      if (iVar14 != 0) {
        DataMemoryBarrier(0x1b);
        DAT_000d9ddc = 0;
        DataMemoryBarrier(0x1b);
        uVar7 = 0;
        if (DAT_000d9de0 != 0) {
          puVar9 = (undefined4 *)0x81;
          uVar7 = 1;
          software_interrupt(0);
        }
      }
      iVar14 = FUN_000854d0(puVar11,puVar9,uVar7);
      if (iVar14 == 0) {
        uVar7 = *(uint *)(puVar15 + -4);
        puVar13 = puVar11;
      }
      else {
        puVar13 = puVar11 + -(*(uint *)(puVar15 + -8) & 0xfffffffe);
        uVar7 = (*(uint *)(puVar13 + 4) & 0xfffffffe) + *(int *)(puVar15 + -4);
        *(uint *)(puVar13 + 4) = uVar7;
        puVar1 = (uint *)(puVar15 + -4);
        puVar15 = puVar13 + 8;
        *(uint *)(puVar11 + (*puVar1 & 0xfffffffe)) = uVar7;
      }
LAB_00085c10:
      uVar7 = uVar7 & 0xfffffffe;
      if (uVar18 < uVar7 - 0x10) {
        *(uint *)(puVar13 + uVar18) = uVar18 | 1;
        uVar8 = uVar7 - uVar18 | 1;
        *(uint *)(puVar13 + uVar18 + 4) = uVar8;
        *(uint *)(puVar13 + uVar7) = uVar8;
        *(uint *)(puVar13 + 4) = uVar18 | 1;
        FUN_0008564c();
        return puVar15;
      }
      return puVar15;
    }
    if (uVar7 == 0) {
      bVar4 = (byte)uVar8;
      bVar5 = (byte)(uVar8 >> 8);
      bVar6 = (byte)(uVar8 >> 0x10);
      bVar2 = (byte)(uVar8 >> 0x18);
      uVar7 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                       << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                    bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                      (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7)) +
              0x20;
    }
    else {
      bVar4 = (byte)uVar7;
      bVar5 = (byte)(uVar7 >> 8);
      bVar6 = (byte)(uVar7 >> 0x10);
      bVar2 = (byte)(uVar7 >> 0x18);
      uVar7 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                       << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                    bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1)
                                       << 1 | bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 |
                                    bVar6 >> 5 & 1) << 1 | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                      (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                       << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                    bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
    }
    iVar14 = uVar7 * 0x10;
    piVar16 = (int *)(&DAT_000d9630 + iVar14);
    if (DAT_000dafa4 != 0) {
      while( true ) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar16);
          iVar17 = *piVar16;
          bVar3 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar3);
        *piVar16 = 1;
        DataMemoryBarrier(0x1b);
        if (iVar17 == 0) break;
        FUN_0009ddd4(piVar16,&DAT_000d9634 + iVar14,1);
      }
    }
    puVar11 = &DAT_000d9630 + iVar14;
    puVar13 = (undefined *)(&DAT_000d9628)[(uVar7 + 1) * 4];
    if (puVar13 == (undefined *)0x0) {
      *(ulonglong *)(&DAT_000d9628 + (uVar7 + 1) * 4) = CONCAT44(puVar11,puVar11);
    }
    else if (puVar13 != puVar11) {
      if (uVar7 < 0x28) {
LAB_00085c5a:
        FUN_000852c0(puVar13,uVar7);
      }
      else {
        if ((int)uVar7 <= (int)(local_34 + 2)) {
          if (uVar7 == 0x3f) {
            uVar10 = *(uint *)(puVar13 + 4) & 0xfffffffe;
            uVar8 = uVar10 - uVar18;
            if (0x1c000 < uVar8) goto LAB_00085d12;
          }
          goto LAB_00085c5a;
        }
        uVar10 = *(uint *)(puVar13 + 4) & 0xfffffffe;
        uVar8 = uVar10 - uVar18;
LAB_00085d12:
        uVar12 = (uVar8 >> 4) - 1;
        if (uVar12 < 0x21) goto LAB_00085c5a;
        if (uVar12 < 0x200) {
          uVar12 = (uint)(byte)(&DAT_000a0344)[uVar12 >> 3];
        }
        else if (uVar12 < 0x1c01) {
          uVar12 = (byte)(&DAT_000a0344)[uVar12 >> 7] + 0x10;
        }
        else {
          uVar12 = 0x3f;
        }
        if (uVar7 != uVar12) goto LAB_00085c5a;
        puVar11 = puVar13 + uVar18;
        iVar17 = *(int *)(puVar13 + 0xc);
        *(undefined8 *)(puVar11 + 8) = *(undefined8 *)(puVar13 + 8);
        *(undefined **)(iVar17 + 8) = puVar11;
        *(undefined **)(*(int *)(puVar11 + 8) + 0xc) = puVar11;
        *(uint *)(puVar13 + uVar18) = uVar18 | 1;
        *(uint *)(puVar11 + 4) = uVar8;
        *(uint *)(puVar13 + uVar10) = uVar8;
        *(uint *)(puVar13 + 4) = uVar18 | 1;
      }
      puVar15 = puVar13 + 8;
      if (*piVar16 != 0) {
        DataMemoryBarrier(0x1b);
        *piVar16 = 0;
        DataMemoryBarrier(0x1b);
        if ((*(int *)(&DAT_000d9634 + iVar14) != 0) && (software_interrupt(0), iVar14 == -0xd9656))
        {
          software_interrupt(0);
          uVar7 = *(uint *)(puVar13 + 4);
          goto LAB_00085c10;
        }
      }
      uVar7 = *(uint *)(puVar13 + 4);
      goto LAB_00085c10;
    }
    if (*(int *)(&DAT_000d9630 + iVar14) != 0) {
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(&DAT_000d9630 + iVar14) = 0;
      DataMemoryBarrier(0x1b);
      if ((*(int *)(&DAT_000d9634 + iVar14) != 0) && (software_interrupt(0), iVar14 == -0xd9656)) {
        software_interrupt(0);
      }
    }
  } while( true );
}
