// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00057a68、memset、VectorSub、sqlite3_free、FUN_000247a4，操作全局量 LAB_0005770a、LAB_00057508，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000573b4
// 地址：0x573b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000573b4(int *param_1,int *param_2,uint *param_3)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  void *__dest;
  int iVar5;
  uint uVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  uint local_d0;
  int iStack_cc;
  uint local_c8;
  int iStack_c4;
  int local_ac;
  byte local_9d;
  int local_9c;
  void *local_98;
  void *local_94;
  int local_90 [4];
  int aiStack_80 [21];

  cVar1 = (char)param_1[0xd];
  *(undefined1 *)((int)param_2 + 0x21) = 1;
  switch(*param_2) {
  case 1:
  case 3:
    iVar10 = param_2[3];
    iVar5 = param_2[4];
    if (*(char *)(iVar10 + 0x22) == '\0') {
      if (*(char *)(iVar5 + 0x22) == '\0') {
        FUN_00057a68(param_1,iVar10,param_3);
        FUN_00057a68(param_1,iVar5,param_3);
        if (*(char *)(iVar10 + 0x20) == '\0') {
          if (cVar1 == '\0') {
            uVar6 = 1;
            iVar16 = 0;
          }
          else {
            uVar6 = 0xffffffff;
            iVar16 = -1;
          }
          do {
            if (*(char *)(iVar5 + 0x20) != '\0') break;
            if (*param_3 != 0) {
              local_c8 = *(uint *)(iVar10 + 0x18);
              iStack_c4 = *(int *)(iVar10 + 0x1c);
LAB_0005770a:
              param_2[6] = local_c8;
              param_2[7] = iStack_c4;
              *(undefined1 *)(param_2 + 8) = 0;
              return;
            }
            local_c8 = *(uint *)(iVar10 + 0x18);
            iStack_c4 = *(int *)(iVar10 + 0x1c);
            uVar4 = local_c8 - *(uint *)(iVar5 + 0x18);
            lVar2 = (ulonglong)uVar4 * (ulonglong)uVar6;
            iVar14 = (int)((ulonglong)lVar2 >> 0x20) +
                     uVar6 * ((iStack_c4 - *(int *)(iVar5 + 0x1c)) -
                             (uint)(local_c8 < *(uint *)(iVar5 + 0x18))) + uVar4 * iVar16;
            if ((int)lVar2 == 0 && iVar14 == 0) goto LAB_0005770a;
            iVar17 = iVar5;
            if (iVar14 < 0) {
              iVar17 = iVar10;
            }
            FUN_00057a68(param_1,iVar17,param_3);
          } while (*(char *)(iVar10 + 0x20) == '\0');
        }
        iVar16 = *(int *)(iVar10 + 0x1c);
        param_2[6] = *(int *)(iVar10 + 0x18);
        param_2[7] = iVar16;
        *(undefined1 *)(param_2 + 8) = 1;
        if (*param_2 == 1) {
          piVar12 = *(int **)(iVar5 + 0x14);
          if ((piVar12 != (int *)0x0) && (*piVar12 != 0)) {
            uVar6 = *param_3;
            while ((uVar6 == 0 && (*(char *)(iVar5 + 0x20) == '\0'))) {
              memset((void *)piVar12[7],0,piVar12[8]);
              FUN_00057a68(param_1,iVar5,param_3);
              uVar6 = *param_3;
            }
          }
          piVar12 = *(int **)(iVar10 + 0x14);
          if ((piVar12 != (int *)0x0) && (*piVar12 != 0)) {
            uVar6 = *param_3;
            while ((uVar6 == 0 && (*(char *)(iVar10 + 0x20) == '\0'))) {
              memset((void *)piVar12[7],0,piVar12[8]);
              FUN_00057a68(param_1,iVar10,param_3);
              uVar6 = *param_3;
            }
          }
        }
      }
      else {
        FUN_00057a68(param_1,iVar10,param_3);
        iVar5 = *(int *)(iVar10 + 0x1c);
        param_2[6] = *(int *)(iVar10 + 0x18);
        param_2[7] = iVar5;
        *(undefined1 *)(param_2 + 8) = *(undefined1 *)(iVar10 + 0x20);
      }
    }
    else {
      FUN_00057a68(param_1,iVar5,param_3);
      iVar10 = *(int *)(iVar5 + 0x1c);
      param_2[6] = *(int *)(iVar5 + 0x18);
      param_2[7] = iVar10;
      *(undefined1 *)(param_2 + 8) = *(undefined1 *)(iVar5 + 0x20);
    }
    break;
  case 2:
    iVar10 = param_2[3];
    iVar5 = param_2[4];
    if (*(char *)(iVar5 + 0x21) == '\0') {
      FUN_00057a68(param_1,iVar5,param_3);
    }
    FUN_00057a68(param_1,iVar10,param_3);
    cVar7 = *(char *)(iVar10 + 0x20);
    if ((cVar7 == '\0') && (*param_3 == 0)) {
      if (cVar1 == '\0') {
        uVar6 = 1;
        iVar16 = 0;
      }
      else {
        uVar6 = 0xffffffff;
        iVar16 = -1;
      }
      do {
        if (*(char *)(iVar5 + 0x20) != '\0') break;
        local_d0 = *(uint *)(iVar10 + 0x18);
        iStack_cc = *(int *)(iVar10 + 0x1c);
        uVar4 = local_d0 - *(uint *)(iVar5 + 0x18);
        lVar2 = (ulonglong)uVar4 * (ulonglong)uVar6;
        if ((int)((int)((ulonglong)lVar2 >> 0x20) +
                 uVar6 * ((iStack_cc - *(int *)(iVar5 + 0x1c)) -
                         (uint)(local_d0 < *(uint *)(iVar5 + 0x18))) + uVar4 * iVar16) <
            (int)(uint)((int)lVar2 == 0)) {
          cVar7 = *(char *)(iVar10 + 0x20);
          goto LAB_00057508;
        }
        FUN_00057a68(param_1,iVar5,param_3);
      } while (*param_3 == 0);
      local_d0 = *(uint *)(iVar10 + 0x18);
      iStack_cc = *(int *)(iVar10 + 0x1c);
      cVar7 = *(char *)(iVar10 + 0x20);
    }
    else {
      local_d0 = *(uint *)(iVar10 + 0x18);
      iStack_cc = *(int *)(iVar10 + 0x1c);
    }
LAB_00057508:
    *(char *)(param_2 + 8) = cVar7;
    param_2[6] = local_d0;
    param_2[7] = iStack_cc;
    return;
  case 4:
    iVar5 = param_2[3];
    iVar10 = param_2[4];
    uVar6 = 1;
    if (cVar1 == '\0') {
      cVar1 = *(char *)(iVar10 + 0x20);
      iVar16 = 0;
    }
    else {
      cVar1 = *(char *)(iVar10 + 0x20);
      uVar6 = 0xffffffff;
      iVar16 = -1;
    }
    if (cVar1 == '\0') {
      if (*(char *)(iVar5 + 0x20) == '\0') {
        uVar4 = *(uint *)(iVar5 + 0x18) - *(uint *)(iVar10 + 0x18);
        lVar2 = (ulonglong)uVar4 * (ulonglong)uVar6;
        iVar14 = (int)((ulonglong)lVar2 >> 0x20) +
                 uVar6 * ((*(int *)(iVar5 + 0x1c) - *(int *)(iVar10 + 0x1c)) -
                         (uint)(*(uint *)(iVar5 + 0x18) < *(uint *)(iVar10 + 0x18))) +
                 uVar4 * iVar16;
        if (iVar14 < 0) goto LAB_0005752c;
        if (iVar14 == 0 && (int)lVar2 == 0) {
          FUN_00057a68(param_1,iVar5,param_3);
          FUN_00057a68(param_1,iVar10,param_3);
          goto LAB_00057536;
        }
      }
      FUN_00057a68(param_1,iVar10,param_3);
    }
    else {
LAB_0005752c:
      FUN_00057a68(param_1,iVar5,param_3);
    }
LAB_00057536:
    uVar8 = 0;
    if ((*(char *)(iVar5 + 0x20) != '\0') && (uVar8 = 0, *(char *)(iVar10 + 0x20) != '\0')) {
      uVar8 = 1;
    }
    *(undefined1 *)(param_2 + 8) = uVar8;
    if (*(char *)(iVar10 + 0x20) == '\0') {
      uVar19 = VectorSub(*(undefined8 *)(iVar5 + 0x18),*(undefined8 *)(iVar10 + 0x18),8);
      if (((uint)(*(char *)(iVar5 + 0x20) == '\0') &
          (int)((uVar19 & 0xffffffff) * (ulonglong)uVar6 >> 0x20) +
          uVar6 * (int)(uVar19 >> 0x20) + (int)uVar19 * iVar16 >> 0x1f) == 0) {
        *(undefined8 *)(param_2 + 6) = *(undefined8 *)(iVar10 + 0x18);
        return;
      }
    }
    *(undefined8 *)(param_2 + 6) = *(undefined8 *)(iVar5 + 0x18);
    return;
  default:
    puVar9 = (undefined4 *)param_2[5];
    if (puVar9[6] != 0) {
      sqlite3_free(puVar9[7]);
    }
    iVar5 = *param_1;
    puVar9[7] = 0;
    puVar9[8] = 0;
    puVar9[6] = 0;
    if (puVar9[10] == 0) {
      uVar3 = 0;
      if (((char)param_1[0xd] == *(char *)(iVar5 + 0xe7)) || (puVar9[1] == 0)) {
        FUN_000247a4(iVar5 + 0xe7,puVar9,param_2 + 8);
      }
      else {
        FUN_00024624(*(char *)(iVar5 + 0xe7),*puVar9,puVar9[1],puVar9 + 2,puVar9 + 4,puVar9 + 8,
                     param_2 + 8);
        puVar9[7] = puVar9[2];
      }
    }
    else {
      local_9d = 0;
      if (puVar9[0x10] != 1) {
        iVar10 = param_1[0xd];
        memset(local_90,0,0x60);
        if ((char)iVar10 == '\0') {
          uVar6 = 1;
          iVar10 = 0;
        }
        else {
          uVar6 = 0xffffffff;
          iVar10 = -1;
        }
        uVar4 = 0;
LAB_000577e2:
        uVar18 = 0;
        uVar11 = uVar4;
        piVar12 = local_90;
        uVar13 = uVar4;
        uVar15 = uVar4;
        while( true ) {
          iVar16 = puVar9[0x10];
          uVar3 = uVar4;
          if (iVar16 <= (int)uVar13) break;
          if (uVar11 != 0) goto LAB_0005786e;
          uVar3 = FUN_00057350(iVar5,puVar9,uVar13,piVar12,&local_9d);
          if ((*piVar12 == 0) &&
             ((uVar15 == 0 ||
              (uVar19 = VectorSub(uVar18,*(undefined8 *)(piVar12 + 2),8),
              (int)((int)((uVar19 & 0xffffffff) * (ulonglong)uVar6 >> 0x20) +
                   uVar6 * (int)(uVar19 >> 0x20) + (int)uVar19 * iVar10) < 0)))) {
            uVar15 = 1;
            uVar18 = *(undefined8 *)(piVar12 + 2);
          }
          uVar13 = uVar13 + 1;
          piVar12 = piVar12 + 6;
          if (uVar3 != 0) {
            iVar16 = puVar9[0x10];
            uVar11 = (uint)local_9d;
            break;
          }
          uVar11 = (uint)local_9d;
        }
        do {
          if (0 < iVar16) {
LAB_0005786e:
            iVar14 = 0;
            do {
              if (uVar3 == 0) {
                while( true ) {
                  while (uVar11 != 0) {
                    iVar14 = iVar14 + 1;
                    if ((int)puVar9[0x10] <= iVar14) {
                      local_9d = (byte)uVar11;
                      goto LAB_000577aa;
                    }
                  }
                  if (local_90[iVar14 * 6] != 0) {
                    iVar16 = puVar9[0x10];
                    goto LAB_0005791a;
                  }
                  uVar19 = VectorSub(*(undefined8 *)(local_90 + iVar14 * 6 + 2),uVar18,8);
                  if (-1 < (int)((int)((uVar19 & 0xffffffff) * (ulonglong)uVar6 >> 0x20) +
                                uVar6 * (int)(uVar19 >> 0x20) + (int)uVar19 * iVar10)) {
                    iVar16 = puVar9[0x10];
                    uVar3 = uVar11;
                    goto LAB_0005791a;
                  }
                  uVar4 = FUN_00057350(iVar5,puVar9,iVar14,local_90 + iVar14 * 6,&local_9d);
                  iVar16 = iVar14 * 6;
                  uVar19 = VectorSub(*(undefined8 *)(local_90 + iVar16 + 2),uVar18,8);
                  lVar2 = (uVar19 & 0xffffffff) * (ulonglong)uVar6;
                  if ((int)(uint)((int)lVar2 == 0) <=
                      (int)((int)((ulonglong)lVar2 >> 0x20) +
                           uVar6 * (int)(uVar19 >> 0x20) + (int)uVar19 * iVar10)) {
                    iVar14 = 0;
                    uVar18 = *(undefined8 *)(local_90 + iVar16 + 2);
                  }
                  if (uVar4 != 0) break;
                  uVar11 = (uint)local_9d;
                }
                uVar11 = (uint)local_9d;
                iVar16 = puVar9[0x10];
                uVar3 = uVar4;
              }
LAB_0005791a:
              iVar14 = iVar14 + 1;
            } while (iVar14 < iVar16);
          }
          if (uVar11 != 0) {
LAB_00057926:
            local_9d = (byte)uVar11;
            goto LAB_000577aa;
          }
          iVar16 = aiStack_80[(iVar16 + -1) * 6 + 1];
          __dest = (void *)sqlite3_malloc(iVar16 + 1U);
          if (__dest == (void *)0x0) {
            uVar3 = 7;
            goto LAB_0005776e;
          }
          memcpy(__dest,(void *)aiStack_80[(puVar9[0x10] + -1) * 6],iVar16 + 1U);
          iVar17 = puVar9[0x10];
          iVar14 = iVar17 + -1;
          local_ac = 0;
          iVar16 = local_ac;
          if (0 < iVar14) {
            piVar12 = local_90;
            do {
              if (*piVar12 == 0) {
                local_9c = piVar12[4];
                local_98 = __dest;
                local_94 = __dest;
                iVar14 = FUN_00019e70(&local_94,iVar14 - iVar16,0,1,&local_9c,&local_98);
                if (iVar14 == 0) {
                  iVar14 = puVar9[0x10] + -1;
                  goto LAB_0005799a;
                }
                iVar17 = puVar9[0x10];
                local_ac = (int)local_94 - (int)__dest;
              }
              iVar16 = iVar16 + 1;
              iVar14 = iVar17 + -1;
              piVar12 = piVar12 + 6;
            } while (iVar16 < iVar14);
          }
LAB_0005799a:
          if (iVar14 == iVar16) {
            *(undefined8 *)(puVar9 + 4) = uVar18;
            puVar9[7] = __dest;
            puVar9[8] = local_ac;
            puVar9[6] = 1;
            goto LAB_000577aa;
          }
          sqlite3_free(__dest);
          uVar11 = (uint)local_9d;
          if (uVar11 != 0) goto LAB_00057926;
          uVar4 = uVar3;
          if (uVar3 == 0) goto LAB_000577e2;
          iVar16 = puVar9[0x10];
          uVar18 = 0;
          uVar11 = 0;
        } while( true );
      }
      uVar3 = FUN_000571d8(iVar5,puVar9[0x17],puVar9 + 4,puVar9 + 7,puVar9 + 8);
      if (puVar9[7] == 0) {
        local_9d = 1;
      }
LAB_000577aa:
      *(byte *)(param_2 + 8) = local_9d;
    }
LAB_0005776e:
    iVar5 = puVar9[4];
    iVar10 = puVar9[5];
    *param_3 = uVar3;
    param_2[6] = iVar5;
    param_2[7] = iVar10;
  }
  return;
}
