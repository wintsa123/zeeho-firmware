// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001223c、FUN_00010410、DataSynchronizationBarrier、FUN_000104b0、FUN_00010148，操作全局量 LAB_0001236c、LAB_00012384，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012344
// 地址：0x12344
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00012344(int *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  ushort uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  bool bVar16;

  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 2;
LAB_0001236c:
  iVar6 = param_1[0x69];
joined_r0x00012372:
  if (iVar6 != 0) {
    do {
      if (param_1[0x6a] == iVar6) {
        param_1[0x69] = 0;
        param_1[0x6a] = 0;
      }
      else {
        param_1[0x69] = *(int *)(iVar6 + 0x20);
      }
      iVar12 = *(int *)(iVar6 + 0x24);
      puVar11 = *(uint **)(iVar6 + 0x18);
      iVar6 = *(int *)(iVar12 + 4);
      uVar4 = FUN_0001223c(iVar12);
      uVar8 = *(short *)(iVar6 + 6) + 1;
      *(ushort *)(iVar6 + 6) = uVar8;
      if (uVar8 < *(ushort *)(iVar6 + 4)) {
        if (puVar11 + 8 != (uint *)puVar11[8]) goto LAB_00012384;
LAB_000123e0:
        if ((char)puVar11[0xc] == '\x02') goto code_r0x000123e8;
      }
      else {
        FUN_00010410(param_1,iVar12,uVar4);
        if (puVar11 + 8 == (uint *)puVar11[8]) goto LAB_000123e0;
LAB_00012384:
        if (((*puVar11 & 0x8004000) == 0x4000) && (-1 < *(int *)(puVar11[8] - 0x30) << 0xe)) {
          *puVar11 = *puVar11 & 0xffffbfff;
          if (*(char *)((int)puVar11 + 0x31) == '\x02') {
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(*param_1 + 8) = 2;
          }
          else if (*(char *)((int)puVar11 + 0x31) == '\x03') {
            DataSynchronizationBarrier(0xe);
            *(undefined4 *)(*param_1 + 8) = 4;
          }
        }
      }
      iVar6 = param_1[0x69];
      if (iVar6 == 0) break;
    } while( true );
  }
  puVar11 = (uint *)param_1[3];
  if (puVar11 == (uint *)0x0) goto LAB_0001254e;
  iVar6 = *(int *)(param_1[1] + 0x80);
LAB_00012412:
  iVar12 = param_1[0x6f];
  puVar15 = (uint *)(param_1 + 3);
  do {
    if (iVar12 == 2) {
      if (-1 < (int)((iVar6 - (uint)*(ushort *)((int)puVar11 + 0x3a)) * 0x10000)) {
        if (puVar11 + 8 == (uint *)puVar11[8]) goto LAB_0001245c;
        uVar5 = puVar11[8];
        if ((puVar11[2] & 0xffffffe0) == *(uint *)(uVar5 - 8)) goto LAB_00012454;
      }
LAB_0001241c:
      puVar15 = puVar11 + 6;
      puVar11 = (uint *)*puVar15;
    }
    else {
      if (puVar11 + 8 != (uint *)puVar11[8]) {
        uVar5 = puVar11[8];
LAB_00012454:
        if (*(int *)(uVar5 - 0x10) != 0) goto LAB_0001241c;
      }
LAB_0001245c:
      puVar9 = puVar11 + 8;
      puVar11[3] = 0;
      puVar11[2] = puVar11[2] & 0xfffffffe;
      DataSynchronizationBarrier(0xe);
      bVar2 = false;
      *puVar11 = *puVar11 & 0xf7ffbfff;
      *puVar15 = puVar11[6];
      puVar11[6] = 0;
      while( true ) {
        puVar7 = (uint *)puVar11[8];
        if (puVar7 == puVar9) break;
        bVar3 = false;
        puVar13 = puVar11 + 2;
        puVar14 = (uint *)*puVar7;
        do {
          while (uVar5 = puVar7[-3], *(int *)(uVar5 + 0x10) == 0) {
            bVar16 = puVar14 == puVar9;
            puVar13 = puVar7 + -10;
            puVar7 = puVar14;
            puVar14 = (uint *)*puVar14;
            if (bVar16) goto LAB_0001250c;
          }
          iVar12 = *(int *)(uVar5 + 4);
          *puVar13 = *puVar13 & 0x1f | puVar7[-10];
          if ((puVar7[-0xc] & 0x3000000) == 0x2000000) {
            puVar11[2] = puVar11[2] & 0xfffffffd;
          }
          else if ((puVar7[-0xc] & 0x3000000) == 0x3000000) {
            puVar11[2] = puVar11[2] | 2;
          }
          FUN_0001223c(uVar5,puVar7 + -0xc);
          uVar8 = *(short *)(iVar12 + 6) + 1;
          *(ushort *)(iVar12 + 6) = uVar8;
          if (*(ushort *)(iVar12 + 4) <= uVar8) {
            bVar2 = true;
            FUN_00010410(param_1,uVar5,0);
            bVar3 = true;
          }
          bVar16 = puVar14 != puVar9;
          puVar7 = puVar14;
          puVar14 = (uint *)*puVar14;
        } while (bVar16);
LAB_0001250c:
        if ((!bVar3) || (puVar9 == (uint *)puVar11[8])) break;
      }
      if (puVar9 == (uint *)puVar11[8]) {
        puVar9 = (uint *)puVar11[0xb];
        uVar5 = puVar11[10];
        *(undefined1 *)(puVar11 + 0xc) = 0;
        *(uint **)(uVar5 + 4) = puVar9;
        *puVar9 = uVar5;
        puVar11[10] = 0x100;
        puVar11[0xb] = 0x200;
      }
      else if (param_1[0x6f] == 2) {
        FUN_000104b0(param_1,puVar11);
      }
      else {
        puVar11[6] = param_1[3];
        param_1[3] = (int)puVar11;
        if (puVar15 == (uint *)(param_1 + 3)) {
          puVar15 = puVar11 + 6;
        }
      }
      if (bVar2) goto LAB_000125c8;
      puVar11 = (uint *)*puVar15;
      iVar12 = param_1[0x6f];
    }
    if (puVar11 == (uint *)0x0) {
      if (iVar12 != 2) goto LAB_0001254e;
      goto LAB_000125ee;
    }
  } while( true );
code_r0x000123e8:
  FUN_00010148(param_1,puVar11);
  iVar6 = param_1[0x69];
  goto joined_r0x00012372;
LAB_000125c8:
  puVar11 = (uint *)param_1[3];
  if (puVar11 == (uint *)0x0) goto code_r0x000125d2;
  goto LAB_00012412;
code_r0x000125d2:
  if (param_1[0x6f] != 2) goto LAB_0001254e;
  iVar12 = 2;
LAB_000125ee:
  if (param_1[3] != 0) goto LAB_0001254e;
  if (param_1[5] == 0) {
    if (param_1[4] == 0) goto LAB_0001254e;
    uVar5 = param_1[0x91];
    iVar12 = 4;
LAB_0001267a:
    if (-1 < (int)(uVar5 << 0x1a)) {
      uVar5 = 0x20;
LAB_0001262c:
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x2c) = 0;
      uVar10 = param_1[0x91];
LAB_0001263c:
      param_1[0x91] = uVar10 | uVar5;
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 4) = uVar10 | uVar5;
    }
  }
  else {
    uVar5 = param_1[0x91];
    if ((uVar5 & 0x10) == 0) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x24) = 0;
      if (param_1[4] == 0) {
        uVar10 = param_1[0x91];
        uVar5 = 0x10;
      }
      else {
        uVar10 = param_1[0x91];
        if (-1 < (int)(uVar10 << 0x1a)) {
          uVar5 = 0x30;
          iVar12 = 6;
          goto LAB_0001262c;
        }
        iVar12 = 6;
        uVar5 = 0x10;
      }
      goto LAB_0001263c;
    }
    if (param_1[4] != 0) {
      iVar12 = 6;
      goto LAB_0001267a;
    }
  }
  DataSynchronizationBarrier(0xe);
  *(int *)(*param_1 + 8) = iVar12;
LAB_0001254e:
  bVar1 = *(byte *)(param_1 + 0x94);
  if ((bVar1 & 4) == 0) {
    *(byte *)(param_1 + 0x94) = bVar1 & 0xfd;
    return;
  }
  *(byte *)(param_1 + 0x94) = bVar1 & 0xfb;
  goto LAB_0001236c;
}
