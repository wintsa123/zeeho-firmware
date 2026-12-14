// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911d4、FUN_000812cc、FUN_000902da、FUN_0009777e，使用字符串 "^r:R:l:b:tv"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00054d1c
// 地址：0x54d1c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00054d1c(int param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  char cVar17;
  int local_8c;
  undefined1 auStack_88 [4];
  undefined4 local_84;
  char *local_80;
  undefined1 auStack_7c [4];
  undefined4 local_78;
  undefined4 local_74 [8];
  undefined1 auStack_54 [48];

  local_8c = 0;
  piVar3 = (int *)FUN_000976be(0xcc);
  DAT_000d9a80 = piVar3;
  piVar3[2] = 1000;
  piVar3[0xd] = 1;
  piVar3[0x10] = (int)&DAT_000a750b;
  iVar4 = FUN_000911d4(param_2,"^r:R:l:b:tv",&local_80,piVar3 + 0x10,&local_84,auStack_88,&local_8c,
                       piVar3 + 1);
  if (-1 < iVar4 << 0x1f) goto LAB_00054d78;
  cVar17 = *local_80;
  *(char *)(piVar3 + 0xf) = cVar17;
  if ((cVar17 != '\0') && (local_80[1] == '\0')) goto LAB_00054d78;
  do {
    iVar4 = FUN_000812cc();
LAB_00054d78:
    if ((iVar4 << 0x1e < 0) && ((char)piVar3[0xf] == '\0')) {
      *(undefined1 *)(piVar3 + 0xf) = 0x5f;
    }
    if (iVar4 << 0x1d < 0) {
      iVar4 = FUN_000902da(local_84,0,0x3e6);
      if (iVar4 == 0) {
        iVar4 = 0x3e6;
      }
      else {
        if (0xff < iVar4) {
          piVar3[2] = iVar4;
          goto LAB_00054daa;
        }
        iVar4 = 0x100;
      }
      piVar3[2] = iVar4;
    }
LAB_00054daa:
    iVar4 = DAT_000d91f4;
    iVar14 = param_1 - DAT_000d91f4;
    piVar3[0x12] = iVar14;
    param_1 = 0;
  } while (iVar14 == 0);
  iVar14 = FUN_0009777e(&LAB_000ac7e8_1,0x800);
  piVar3[4] = iVar14;
  FUN_00097402();
  iVar14 = FUN_000976be(piVar3[0x12] * 0x58);
  *piVar3 = iVar14;
  iVar10 = piVar3[0x12] * 0x58 + iVar14;
  for (; iVar10 != iVar14; iVar14 = iVar14 + 0x58) {
    *(undefined4 *)(iVar14 + 0x24) = 0xffffffff;
    *(undefined4 *)(iVar14 + 0x28) = 0xffffffff;
  }
  piVar3[5] = param_2 + iVar4 * 4;
  piVar13 = piVar3 + 0x13;
  iVar4 = FUN_000986e0(0,3);
  piVar3[0x11] = iVar4;
  FUN_0009bff2(piVar13);
  FUN_0009bf84(piVar13,0xf);
  FUN_0009bf84(piVar13,0x11);
  FUN_0009bf84(piVar13,0xe);
  FUN_0009bf84(piVar13,1);
  iVar4 = 0;
  FUN_0009c074(0,piVar13);
  FUN_00097100(0x8000,&LAB_00053e44_1);
  FUN_00097100(0x20000,&LAB_00054364_1);
  FUN_00097100(0x4000,&LAB_00053e68_1);
  FUN_00097100(2,&LAB_00053e8c_1);
  pcVar2 = FUN_0008b248;
  if (local_8c == 0) {
    pcVar2 = FUN_0008b6c4;
  }
  piVar3[8] = (int)(pcVar2 + 1);
  FUN_0005479c();
  FUN_0009d004(&DAT_000d9000,0,0,piVar3[3]);
  do {
    piVar3 = DAT_000d9a80;
    puVar11 = &DAT_000d9228;
    if (local_8c != 0) {
      puVar11 = (undefined4 *)((int)&DAT_000d9240 + 2);
    }
    iVar14 = (*(code *)DAT_000d9a80[8])(puVar11,10,iVar4);
    if (iVar14 == 0) {
      if (piVar3[10] == 0) {
        if (piVar3[2] - iVar4 < 0x80) goto LAB_00054efe;
        iVar16 = (int)puVar11 + iVar4;
        iVar10 = FUN_000549c4(iVar16);
        if (0 < iVar10) {
          iVar4 = iVar4 + iVar10;
          iVar14 = (*(code *)piVar3[8])(iVar16,10,iVar10);
          goto LAB_00054ef2;
        }
        piVar3[10] = 1;
      }
      if (iVar4 < 1) goto LAB_00054ebe;
    }
    else {
LAB_00054ef2:
      if ((iVar4 < 1) && (piVar3[10] != 0)) {
LAB_00054ebe:
        for (uVar12 = 0; uVar12 < (uint)piVar3[0x12]; uVar12 = uVar12 + 1) {
          iVar4 = uVar12 * 0x58;
          if (*(int *)(*piVar3 + iVar4 + 0x20) != 0) {
            do {
              iVar14 = FUN_000541dc(*piVar3 + iVar4);
            } while (iVar14 == 0);
          }
          FUN_00053edc(*piVar3 + iVar4);
        }
        return 0;
      }
    }
LAB_00054efe:
    piVar3[3] = iVar4;
    if (iVar14 == 0) goto LAB_00054f0c;
    do {
      DAT_000d9a80[3] = (iVar14 - (int)puVar11) + 1;
LAB_00054f0c:
      iVar14 = DAT_000d9a80[3];
      cVar17 = *(char *)((int)puVar11 + iVar14 + -1);
      if (local_8c == 0) {
        puVar15 = puVar11;
      }
      else {
        if (local_8c == 1) {
          FUN_00095498(local_74);
        }
        else {
          if (local_8c == 2) {
            uVar5 = 0x5f;
          }
          else {
            uVar5 = 0x54;
          }
          FUN_0009e806(auStack_7c,0);
          puVar15 = (undefined4 *)FUN_0008cd48(auStack_7c,auStack_54);
          FUN_0009d060(local_74,"%04u-%02u-%02u%c%02u:%02u:%02u.%06u000",puVar15[5] + 0x76c,
                       puVar15[4] + 1,puVar15[3],uVar5,puVar15[2],puVar15[1],*puVar15,local_78);
        }
        iVar14 = iVar14 + 0x1a;
        puVar15 = local_74;
        puVar7 = (undefined4 *)((int)puVar11 + -0x1a);
        do {
          puVar8 = puVar7 + 2;
          uVar5 = *puVar15;
          uVar6 = puVar15[1];
          puVar15 = puVar15 + 2;
          *puVar7 = uVar5;
          puVar7[1] = uVar6;
          puVar7 = puVar8;
        } while (puVar15 != local_74 + 6);
        *(undefined1 *)puVar8 = *(undefined1 *)puVar15;
        *(undefined1 *)((int)puVar11 + -1) = 0x20;
        puVar15 = (undefined4 *)((int)puVar11 + -0x1a);
      }
      for (uVar12 = 0; piVar3 = DAT_000d9a80, uVar12 < (uint)DAT_000d9a80[0x12]; uVar12 = uVar12 + 1
          ) {
        iVar10 = *DAT_000d9a80 + uVar12 * 0x58;
        if (*(int *)(iVar10 + 0x24) != -1) {
          pbVar9 = *(byte **)(*DAT_000d9a80 + uVar12 * 0x58);
          if (pbVar9 != (byte *)0x0) {
            *(undefined2 *)(iVar10 + 0x56) = 0x452b;
            for (; bVar1 = *pbVar9, bVar1 != 0; pbVar9 = pbVar9 + iVar16 + 1) {
              if (bVar1 == 0x65) {
LAB_000550a6:
                iVar16 = FUN_0001aba4(pbVar9 + 1,DAT_000d9a80[3]);
                if (iVar16 != 0) {
                  *(byte *)(iVar10 + 0x57) = bVar1;
                }
              }
              else if (bVar1 < 0x66) {
                if (bVar1 == 0x45) goto LAB_000550a6;
                if ((bVar1 < 0x46) &&
                   (((bVar1 == 0x2b || (bVar1 == 0x2d)) &&
                    (iVar16 = FUN_0001aba4(pbVar9 + 1,DAT_000d9a80[3]), iVar16 != 0)))) {
                  *(byte *)(iVar10 + 0x56) = bVar1;
                }
              }
              iVar16 = FUN_0008b934(pbVar9);
            }
          }
          if (*(char *)(iVar10 + 0x57) == 'e') {
            FUN_0009cd58(puVar15,1,iVar14,&DAT_000d9000);
          }
          if (*(char *)(iVar10 + 0x56) == '+') {
            FUN_00054b68(uVar12,puVar15,iVar14);
          }
        }
      }
      while (cVar17 != '\n') {
        if ((piVar3[10] == 0) && (iVar4 = FUN_000549c4(puVar11,piVar3[2]), 0 < iVar4)) {
          piVar3[3] = iVar4;
          iVar14 = (*(code *)piVar3[8])(puVar11,10,iVar4);
          if (iVar14 != 0) {
            piVar3[3] = (iVar14 - (int)puVar11) + 1;
          }
          cVar17 = *(char *)((int)puVar11 + piVar3[3] + -1);
        }
        else {
          piVar13 = DAT_000d9a80;
          cVar17 = '\n';
          DAT_000d9a80[10] = 1;
          *(undefined1 *)puVar11 = 10;
          piVar13[3] = 1;
          iVar4 = 1;
        }
        for (uVar12 = 0; piVar13 = DAT_000d9a80, uVar12 < (uint)DAT_000d9a80[0x12];
            uVar12 = uVar12 + 1) {
          iVar14 = *DAT_000d9a80 + uVar12 * 0x58;
          if (*(int *)(iVar14 + 0x24) != -1) {
            if (*(char *)(iVar14 + 0x57) == 'e') {
              FUN_0009cd58(puVar11,1,DAT_000d9a80[3],&DAT_000d9000);
            }
            if (*(char *)(*piVar13 + uVar12 * 0x58 + 0x56) == '+') {
              FUN_00054b68(uVar12,puVar11,piVar13[3]);
            }
          }
        }
      }
      iVar4 = iVar4 - piVar3[3];
      if (iVar4 < 1) goto LAB_00054f9e;
      puVar11 = (undefined4 *)((int)puVar11 + piVar3[3]);
      iVar14 = (*(code *)piVar3[8])(puVar11,10,iVar4);
    } while (iVar14 != 0);
    puVar15 = &DAT_000d9228;
    if (local_8c != 0) {
      puVar15 = (undefined4 *)((int)&DAT_000d9240 + 2);
    }
    FUN_0008b2f8(puVar15,puVar11,iVar4);
LAB_00054f9e:
    FUN_00097222();
  } while( true );
}
