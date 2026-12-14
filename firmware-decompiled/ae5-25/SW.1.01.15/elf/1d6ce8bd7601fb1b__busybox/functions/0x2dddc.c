// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097564、FUN_0001d0ac、FUN_0009763a、FUN_00097a02、FUN_0008603c，使用字符串 "alpha:]"，并访问全局量 LAB_0002de40，根据条件分支处理。
// 名称：FUN_0002dddc
// 地址：0x2dddc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0002dddc(byte *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *local_2c [2];

  iVar10 = *param_2;
  uVar12 = 0x400;
  iVar9 = 0;
  do {
    while( true ) {
      if (*param_1 == 0) {
        return iVar9;
      }
      if (uVar12 < iVar9 + 0x100U) {
        uVar12 = uVar12 + 0x100;
        iVar10 = FUN_00097564(iVar10,uVar12);
        *param_2 = iVar10;
      }
      if (*param_1 == 0x5c) {
        local_2c[0] = param_1 + 1;
        bVar1 = FUN_0001d0ac(local_2c);
        local_2c[0][-1] = bVar1;
        param_1 = local_2c[0] + -1;
      }
      bVar1 = param_1[1];
      uVar11 = (uint)*param_1;
      if (bVar1 != 0x2d) break;
      uVar2 = (uint)param_1[2];
      if (uVar2 == 0) {
        *(byte *)(iVar10 + iVar9) = *param_1;
LAB_0002de40:
        param_1 = param_1 + 1;
        iVar9 = iVar9 + 1;
      }
      else {
        param_1 = param_1 + 3;
        if (uVar2 == 0x5c) {
          local_2c[0] = param_1;
          uVar2 = FUN_0001d0ac(local_2c);
          param_1 = local_2c[0];
        }
        puVar4 = (undefined1 *)(iVar10 + iVar9);
        for (uVar7 = uVar11; uVar7 <= uVar2; uVar7 = uVar7 + 1) {
          *puVar4 = (char)uVar7;
          puVar4 = puVar4 + 1;
        }
        iVar8 = (1 - uVar11) + uVar2;
        if (uVar2 + 1 < uVar11) {
          iVar8 = 0;
        }
        iVar9 = iVar9 + iVar8;
      }
    }
    if (uVar11 != 0x5b) {
LAB_0002dfd4:
      *(byte *)(iVar10 + iVar9) = *param_1;
      goto LAB_0002de40;
    }
    if (bVar1 == 0x3a) {
      pbVar6 = param_1 + 2;
      if (*pbVar6 == 0x78) {
        iVar8 = 8;
      }
      else {
        iVar8 = 7;
      }
      uVar3 = FUN_0009763a(pbVar6,iVar8);
      uVar11 = FUN_00097a02("alpha:]",uVar3);
      FUN_0008603c(uVar3);
      if (uVar11 == 0xffffffff) goto LAB_0002dfd4;
      param_1 = pbVar6 + iVar8;
      if ((uVar11 - 1 < 2) || (uVar11 == 9)) {
        iVar8 = 0x30;
        puVar4 = (undefined1 *)(iVar10 + iVar9);
        do {
          *puVar4 = (char)iVar8;
          iVar8 = iVar8 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar8 != 0x3a);
        iVar9 = iVar9 + 10;
      }
      if ((uVar11 < 2) || (uVar11 == 4)) {
        iVar8 = 0x41;
        puVar4 = (undefined1 *)(iVar10 + iVar9);
        do {
          *puVar4 = (char)iVar8;
          iVar8 = iVar8 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar8 != 0x5b);
        iVar9 = iVar9 + 0x1a;
        if (1 < uVar11) goto LAB_0002df00;
LAB_0002df06:
        iVar8 = 0x61;
        puVar4 = (undefined1 *)(iVar10 + iVar9);
        do {
          *puVar4 = (char)iVar8;
          iVar8 = iVar8 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar8 != 0x7b);
        iVar9 = iVar9 + 0x1a;
      }
      else {
LAB_0002df00:
        if (uVar11 == 3) goto LAB_0002df06;
      }
      if (uVar11 - 5 < 2) {
        *(undefined1 *)(iVar10 + iVar9) = 9;
        iVar8 = iVar9 + 1;
        if (uVar11 == 5) {
          *(undefined1 *)(iVar10 + iVar8) = 10;
          iVar5 = iVar10 + iVar9;
          *(undefined1 *)(iVar5 + 2) = 0xb;
          *(undefined1 *)(iVar5 + 3) = 0xc;
          iVar8 = iVar9 + 5;
          *(undefined1 *)(iVar5 + 4) = 0xd;
        }
        iVar9 = iVar8 + 1;
        *(undefined1 *)(iVar10 + iVar8) = 0x20;
      }
      else if (uVar11 - 7 < 2) {
        uVar2 = 0;
        do {
          if (uVar11 == 7) {
            if ((uVar2 - 0x20 < 0x5f) &&
               (((uVar7 = uVar2 & 0xff, 9 < uVar7 - 0x30 && (0x19 < (uVar7 | 0x20) - 0x61)) &&
                (uVar7 != 0x20)))) {
LAB_0002df96:
              *(char *)(iVar10 + iVar9) = (char)uVar2;
              iVar9 = iVar9 + 1;
            }
          }
          else if ((uVar11 == 8) && ((uVar2 < 0x20 || (uVar2 == 0x7f)))) goto LAB_0002df96;
          uVar2 = uVar2 + 1;
        } while (uVar2 != 0x100);
      }
      if (uVar11 == 9) {
        iVar8 = 0x41;
        pbVar6 = (byte *)(iVar10 + iVar9);
        do {
          bVar1 = (byte)iVar8;
          iVar8 = iVar8 + 1;
          pbVar6[6] = bVar1 | 0x20;
          *pbVar6 = bVar1;
          pbVar6 = pbVar6 + 1;
        } while (iVar8 != 0x47);
        iVar9 = iVar9 + 0xc;
      }
    }
    else {
      if (bVar1 != 0x3d) goto LAB_0002dfd4;
      bVar1 = param_1[2];
      *(byte *)(iVar10 + iVar9) = bVar1;
      if (((bVar1 == 0) || (param_1[3] != 0x3d)) || (param_1[4] != 0x5d)) {
        FUN_000812cc();
      }
      iVar9 = iVar9 + 1;
      param_1 = param_1 + 5;
    }
  } while( true );
}
