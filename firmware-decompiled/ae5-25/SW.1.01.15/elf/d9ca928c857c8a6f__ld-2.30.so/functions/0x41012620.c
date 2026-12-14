// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、HintPreloadData、UnsignedSaturate，操作全局量 LAB_410126aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_41012620
// 地址：0x41012620
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x410126c4) */

char * FUN_41012620(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  char cVar13;
  byte bVar16;
  byte bVar17;
  uint uVar14;
  byte bVar18;
  uint uVar15;
  int iVar19;
  uint uVar20;

  HintPreloadData(param_1);
  HintPreloadData(param_2);
  iVar19 = 0x10 - ((uint)param_2 & 7);
  do {
    puVar12 = param_2;
    puVar9 = param_1;
    cVar13 = (char)*puVar12;
    iVar19 = iVar19 + -1;
    param_1 = (uint *)((int)puVar9 + 1);
    *(char *)puVar9 = cVar13;
    param_2 = (uint *)((int)puVar12 + 1);
  } while (iVar19 != 0 && cVar13 != '\0');
  puVar11 = param_1;
  if (cVar13 != '\0') {
    puVar11 = (uint *)((int)puVar12 + 9);
    uVar14 = *(uint *)((int)puVar12 + 1);
    uVar20 = *(uint *)((int)puVar12 + 5);
    HintPreloadData((char *)((int)puVar9 + 0x41));
    HintPreloadData((char *)((int)puVar12 + 0x49));
    if (((uint)param_1 & 3) == 0) {
      while( true ) {
        uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        HintPreloadData(puVar11 + 0x20);
        HintPreloadData(param_1 + 0x20);
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
        break;
        puVar12 = param_1 + 1;
        *param_1 = uVar14;
        if (CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2))) != 0)
        goto LAB_410126aa;
        param_1 = param_1 + 2;
        *puVar12 = uVar20;
        uVar14 = *puVar11;
        uVar20 = puVar11[1];
        puVar11 = puVar11 + 2;
      }
      puVar11 = puVar11 + -1;
      puVar12 = param_1;
LAB_410126aa:
      param_1 = puVar12;
      puVar12 = puVar11 + -1;
    }
    else {
      bVar16 = (byte)(uVar14 >> 8);
      bVar17 = (byte)(uVar14 >> 0x10);
      bVar18 = (byte)(uVar14 >> 0x18);
      cVar13 = (char)uVar14;
      if (((uint)param_1 & 1) == 0) {
        uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uint)bVar16,8);
        uVar5 = UnsignedSaturate(1 - (uint)bVar17,8);
        uVar7 = UnsignedSaturate(1 - (uint)bVar18,8);
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          *(char *)param_1 = cVar13;
          puVar12 = (uint *)((int)puVar9 + 3);
          *(byte *)((int)puVar9 + 2) = bVar16;
          while (uVar15 = uVar14 >> 0x10, puVar9 = puVar12, iVar19 == 0) {
            uVar14 = uVar15 | uVar20 << 0x10;
            uVar15 = uVar20 >> 0x10;
            puVar9 = puVar12 + 1;
            *puVar12 = uVar14;
            uVar14 = *puVar11;
            uVar20 = puVar11[1];
            uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
            HintPreloadData(puVar11 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
            iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar12 + 0x21);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar11 = puVar11 + 1;
              break;
            }
            puVar12 = puVar12 + 2;
            *puVar9 = uVar15 | uVar14 << 0x10;
            puVar11 = puVar11 + 2;
          }
          puVar12 = puVar11 + -1;
          *(char *)puVar9 = (char)uVar15;
          param_1 = (uint *)((int)puVar9 + 2);
          *(char *)((int)puVar9 + 1) = (char)(uVar15 >> 8);
        }
        else {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
      }
      else if (((uint)param_1 & 2) == 0) {
        uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          *(char *)param_1 = cVar13;
          *(byte *)((int)puVar9 + 2) = bVar16;
          *(byte *)((int)puVar9 + 3) = bVar17;
          while( true ) {
            uVar15 = uVar14 >> 0x18;
            puVar10 = puVar9 + 1;
            if (iVar19 != 0) break;
            uVar14 = uVar15 | uVar20 << 8;
            uVar15 = uVar20 >> 0x18;
            puVar10 = puVar9 + 2;
            puVar9[1] = uVar14;
            uVar14 = *puVar11;
            uVar20 = puVar11[1];
            uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
            HintPreloadData(puVar11 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
            iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar9 + 0x22);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar11 = puVar11 + 1;
              break;
            }
            *puVar10 = uVar15 | uVar14 << 8;
            puVar11 = puVar11 + 2;
            puVar9 = puVar10;
          }
          puVar12 = puVar11 + -1;
          param_1 = (uint *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)uVar15;
        }
        else {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
      }
      else {
        uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uint)bVar16,8);
        uVar5 = UnsignedSaturate(1 - (uint)bVar17,8);
        uVar7 = UnsignedSaturate(1 - (uint)bVar18,8);
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          puVar9 = (uint *)((int)puVar9 + 2);
          *(char *)param_1 = cVar13;
          while (uVar15 = uVar14 >> 8, puVar10 = puVar9, iVar19 == 0) {
            uVar14 = uVar15 | uVar20 << 0x18;
            uVar15 = uVar20 >> 8;
            puVar10 = puVar9 + 1;
            *puVar9 = uVar14;
            uVar14 = *puVar11;
            uVar20 = puVar11[1];
            uVar1 = UnsignedSaturate(1 - (uVar14 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar14 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar14 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar14 >> 0x18),8);
            HintPreloadData(puVar11 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
            iVar19 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar9 + 0x21);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar11 = puVar11 + 1;
              break;
            }
            puVar9 = puVar9 + 2;
            *puVar10 = uVar15 | uVar14 << 0x18;
            puVar11 = puVar11 + 2;
          }
          puVar12 = puVar11 + -1;
          *(char *)puVar10 = (char)uVar15;
          *(char *)((int)puVar10 + 1) = (char)(uVar15 >> 8);
          param_1 = (uint *)((int)puVar10 + 3);
          *(char *)((int)puVar10 + 2) = (char)(uVar15 >> 0x10);
        }
        else {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
      }
    }
    do {
      uVar14 = *puVar12;
      puVar11 = (uint *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar14;
      param_1 = puVar11;
      puVar12 = (uint *)((int)puVar12 + 1);
    } while ((char)uVar14 != '\0');
  }
  return (char *)((int)puVar11 + -1);
}
