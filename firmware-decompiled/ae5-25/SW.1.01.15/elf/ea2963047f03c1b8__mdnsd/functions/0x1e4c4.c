// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000310a8、FUN_000175a8、FUN_0003cd9c、memcpy、FUN_00015c58，使用字符串 "GetCacheGroup: Failed to allocate memory for …"，并访问全局量 LAB_0001e524，根据条件分支处理。
// 名称：FUN_0001e4c4
// 地址：0x1e4c4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001e4c4(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,char param_5,
            undefined4 *param_6)

{
  bool bVar1;
  short sVar2;
  uint __size;
  void *pvVar3;
  size_t sVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined1 *__dest;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;

  sVar2 = *(short *)(param_1 + 0x7fe2);
  if (sVar2 == 0x11) {
    uVar15 = 0x200;
  }
  else if (sVar2 == 0x1a) {
    uVar15 = 0x202;
  }
  else if (sVar2 == 6) {
    uVar15 = 0x214;
  }
  else {
    uVar15 = (uint)*(ushort *)(param_1 + 0x7fec);
  }
  if (param_3 == (undefined4 *)0x0) {
    __size = FUN_000310a8(*(int *)(param_1 + 0x7ffc),*(int *)(param_1 + 0x7ffc) + 0x100);
    param_3 = (undefined4 *)FUN_000175a8(param_1,0);
    if (param_3 == (undefined4 *)0x0) {
      FUN_0003cd9c(0,"GetCacheGroup: Failed to allocate memory for %##s",
                   *(undefined4 *)(param_1 + 0x7ffc));
      goto LAB_0001e524;
    }
    iVar16 = param_1 + param_2 * 4;
    *param_3 = *(undefined4 *)(iVar16 + 0x2e8);
    param_3[1] = *(undefined4 *)(param_1 + 0x7ff0);
    param_3[2] = 0;
    param_3[3] = param_3 + 2;
    if (__size < 0xa5) {
      param_3[4] = param_3 + 5;
LAB_0001e598:
      sVar4 = FUN_000310a8(*(int *)(param_1 + 0x7ffc),*(int *)(param_1 + 0x7ffc) + 0x100);
      if (sVar4 < 0x101) {
        memcpy((void *)param_3[4],*(void **)(param_1 + 0x7ffc),sVar4);
      }
      else {
        *(undefined1 *)param_3[4] = 0;
      }
      iVar5 = FUN_00015c58(param_1,param_2,param_1 + 0x7fe0);
      if (iVar5 != 0) {
        FUN_0003cd9c(0,"GetCacheGroup: Already have CacheGroup for %##s",
                     *(undefined4 *)(param_1 + 0x7ffc));
      }
      *(undefined4 **)(iVar16 + 0x2e8) = param_3;
      puVar6 = (undefined4 *)FUN_00015c58(param_1,param_2,param_1 + 0x7fe0);
      if (param_3 != puVar6) {
        FUN_0003cd9c(0,"GetCacheGroup: Not finding CacheGroup for %##s",
                     *(undefined4 *)(param_1 + 0x7ffc));
      }
      goto LAB_0001e5ec;
    }
    pvVar3 = malloc(__size);
    param_3[4] = pvVar3;
    if (pvVar3 != (void *)0x0) goto LAB_0001e598;
    FUN_0003cd9c(0,"GetCacheGroup: Failed to allocate name storage for %##s",
                 *(undefined4 *)(param_1 + 0x7ffc));
    *param_3 = *(undefined4 *)(param_1 + 0x2e4);
    *(undefined4 **)(param_1 + 0x2e4) = param_3;
LAB_0001e586:
    *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + -1;
    goto LAB_0001e524;
  }
LAB_0001e5ec:
  puVar6 = (undefined4 *)FUN_000175a8(param_1,param_3);
  if (puVar6 == (undefined4 *)0x0) goto LAB_0001e524;
  puVar6[9] = puVar6 + 0x1c;
  if (0x44 < uVar15) {
    puVar7 = malloc(uVar15 + 4);
    puVar6[9] = puVar7;
    if (puVar7 == (undefined2 *)0x0) {
      *puVar6 = *(undefined4 *)(param_1 + 0x2e4);
      *(undefined4 **)(param_1 + 0x2e4) = puVar6;
      goto LAB_0001e586;
    }
    *(short *)(puVar6 + 4) = (short)uVar15;
    *puVar7 = (short)uVar15;
  }
  uVar9 = puVar6[9];
  memcpy(puVar6,(void *)(param_1 + 0x7fdc),0xb8);
  puVar6[9] = uVar9;
  puVar6[8] = param_3[4];
  if (*(int *)(param_1 + 0x8008) != 0) {
    puVar6[0xb] = *(int *)(param_1 + 0x8008);
    *(undefined4 *)(param_1 + 0x8008) = 0;
  }
  puVar6[0xe] = param_4;
  if ((undefined4 *)puVar6[9] == puVar6 + 0x1c) {
    if (0x44 < uVar15) {
      FUN_0003cd9c(0,"rr->resrec.rdata == &rr->rdatastorage but length > InlineCacheRDSize %##s",
                   *(undefined4 *)(param_1 + 0x7ffc));
LAB_0001e656:
      memcpy((void *)puVar6[9],*(void **)(param_1 + 0x8000),uVar15 + 4);
    }
  }
  else {
    if (0x44 < uVar15) goto LAB_0001e656;
    FUN_0003cd9c(0,"rr->resrec.rdata != &rr->rdatastorage but length <= InlineCacheRDSize %##s",
                 *(undefined4 *)(param_1 + 0x7ffc));
  }
  *puVar6 = 0;
  puVar6[0x15] = 0;
  puVar6[0x16] = 0;
  if (param_6 != (undefined4 *)0x0) {
    uVar9 = param_6[1];
    uVar8 = param_6[2];
    uVar10 = param_6[3];
    puVar6[0x17] = *param_6;
    puVar6[0x18] = uVar9;
    puVar6[0x19] = uVar8;
    puVar6[0x1a] = uVar10;
    puVar6[0x1b] = param_6[4];
  }
  if (puVar6[7] == 0) {
    *(uint *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) + (uint)*(ushort *)(puVar6 + 4);
    uVar15 = (uint)(ushort)(*(short *)((int)puVar6 + 6) - 0x2b);
    if ((uVar15 < 8) && ((~(0xb9U >> (uVar15 & 0xff)) & 1) == 0)) {
      FUN_00011e54(param_1,0,0,*(undefined2 *)(puVar6 + 4));
    }
  }
  if (param_5 != '\0') {
    *(undefined4 **)param_3[3] = puVar6;
    param_3[3] = puVar6;
    for (piVar13 = *(int **)(param_1 + 0x2b4);
        (piVar13 != (int *)0x0 && (piVar13 != (int *)*(int *)(param_1 + 0x2b8)));
        piVar13 = (int *)*piVar13) {
      iVar16 = FUN_000336f0(puVar6 + 1,piVar13);
      if (iVar16 != 0) {
        if (((((piVar13[6] != *(int *)(param_1 + 0x270)) &&
              (piVar13[6] = *(int *)(param_1 + 0x270), *(short *)((int)piVar13 + 0x16e) == 0)) &&
             (0 < piVar13[4])) &&
            ((piVar13[0xf] == 0 && (iVar16 = piVar13[7], piVar13[7] = iVar16 + 1U, 9 < iVar16 + 1U))
            )) && ((((DAT_0006414c + 2) / 3) * 0x1b < piVar13[4] &&
                   (*(int *)(param_1 + 0x234) - piVar13[0x2d] < DAT_0006414c)))) {
          uVar9 = FUN_00033476(*(undefined2 *)(piVar13 + 0x9c));
          FUN_0003cd9c(0,
                       "CacheRecordAdd: %##s (%s) got immediate answer burst (%d); restarting exponential backoff sequence (%d)"
                       ,piVar13 + 0x5c,uVar9,piVar13[7],piVar13[4]);
          iVar11 = DAT_0006414c + 2;
          iVar16 = *(int *)(param_1 + 0x234);
          iVar5 = FUN_00030ea2(DAT_0006414c << 2);
          iVar12 = DAT_0006414c + 2;
          piVar13[3] = iVar5 + (iVar16 - iVar11 / 3);
          piVar13[4] = iVar12 / 3;
          FUN_0001584c(param_1,piVar13);
        }
        iVar16 = piVar13[8];
        *(undefined1 *)(piVar13 + 0x3b) = 0;
        piVar13[8] = iVar16 + 1U;
        if (0x400 < *(ushort *)(puVar6 + 4)) {
          piVar13[10] = piVar13[10] + 1;
        }
        if ((int)((uint)*(byte *)(puVar6 + 1) << 0x1b) < 0) {
          piVar13[0xb] = piVar13[0xb] + 1;
        }
        if (4000 < iVar16 + 1U) {
          iVar16 = DAT_0007ac80 + 1;
          bVar1 = DAT_0007ac80 < 10;
          DAT_0007ac80 = iVar16;
          if (bVar1) {
            uVar9 = FUN_00033476(*(undefined2 *)(piVar13 + 0x9c));
            FUN_0003cd9c(0,
                         "CacheRecordAdd: %##s (%s) has %d answers; shedding records to resist DOS attack"
                         ,piVar13 + 0x5c,uVar9,piVar13[8]);
          }
          puVar6[3] = 0;
          *(undefined1 *)(puVar6 + 0x13) = 4;
        }
      }
    }
    if (puVar6[0xe] == 0) {
      iVar16 = *(int *)(param_1 + 700);
      if (iVar16 != 0) {
        uVar9 = FUN_00033476(*(undefined2 *)(iVar16 + 0x270));
        FUN_0003cd9c(0,"CacheRecordAdd ERROR m->CurrentQuestion already set: %##s (%s)",
                     iVar16 + 0x170,uVar9);
      }
      *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2b4);
      while ((puVar14 = *(undefined4 **)(param_1 + 700), puVar14 != (undefined4 *)0x0 &&
             (puVar14 != *(undefined4 **)(param_1 + 0x2b8)))) {
        iVar16 = FUN_000336f0(puVar6 + 1,puVar14);
        if (iVar16 != 0) {
          FUN_0001db40(param_1,puVar6,1);
        }
        if (puVar14 == *(undefined4 **)(param_1 + 700)) {
          *(undefined4 *)(param_1 + 700) = *puVar14;
        }
      }
      *(undefined4 *)(param_1 + 700) = 0;
    }
    FUN_00015f06(param_1,puVar6);
    return puVar6;
  }
  sVar4 = FUN_000310a8(param_3[4],param_3[4] + 0x100);
  __dest = malloc(sVar4);
  if (__dest != (undefined1 *)0x0) {
    sVar4 = FUN_000310a8(param_3[4],param_3[4] + 0x100);
    if (sVar4 < 0x101) {
      memcpy(__dest,(void *)param_3[4],sVar4);
    }
    else {
      *__dest = 0;
    }
    puVar6[8] = __dest;
    return puVar6;
  }
  FUN_000174d6(param_1,puVar6);
LAB_0001e524:
  FUN_0001e454(param_1,(void *)(param_1 + 0x7fdc));
  return (undefined4 *)0x0;
}
