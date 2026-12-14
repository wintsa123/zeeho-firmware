// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00083190、FUN_00087b20、xmlStrEqual、xmlStrdup、memset，使用字符串 "compiling regexp"，并访问全局量 LAB_00087f4c，根据条件分支处理。
// 名称：FUN_00087ba4
// 地址：0x87ba4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00087ba4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *__s;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  size_t sVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  void *__s_00;
  int iVar22;
  int local_4c;
  int local_48;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x38);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00083190(param_1,"compiling regexp");
    return (undefined4 *)0x0;
  }
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar1 = 0;
  puVar1[1] = uVar5;
  puVar1[2] = uVar7;
  puVar1[3] = uVar10;
  puVar1[4] = 0;
  puVar1[5] = uVar5;
  puVar1[6] = uVar7;
  puVar1[7] = uVar10;
  puVar1[8] = 0;
  puVar1[9] = uVar5;
  puVar1[10] = uVar7;
  puVar1[0xb] = uVar10;
  puVar1[0xc] = 0;
  puVar1[0xd] = uVar5;
  uVar16 = param_1[0xc];
  uVar5 = param_1[0xd];
  uVar10 = param_1[9];
  *puVar1 = *param_1;
  uVar7 = param_1[10];
  puVar1[1] = uVar16;
  uVar16 = param_1[0xf];
  puVar1[2] = uVar5;
  uVar5 = param_1[0x10];
  puVar1[3] = uVar10;
  iVar11 = param_1[0x11];
  puVar1[4] = uVar7;
  uVar7 = param_1[0x13];
  puVar1[5] = uVar16;
  puVar1[6] = uVar5;
  puVar1[7] = iVar11;
  puVar1[8] = uVar7;
  if (iVar11 == -1) {
    FUN_00087b20();
    iVar11 = puVar1[7];
  }
  if (((((iVar11 != 0) && (puVar1[5] == 0)) && (param_1[0x12] == 0)) &&
      (((int *)puVar1[4] != (int *)0x0 && (iVar11 = *(int *)puVar1[4], iVar11 != 0)))) &&
     (*(int *)(iVar11 + 4) == 5)) {
    puVar2 = (undefined4 *)(*xmlMalloc)(puVar1[1] << 2);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_00083190(param_1,"compiling regexp");
      (*xmlFree)(puVar1);
      return (undefined4 *)0x0;
    }
    local_48 = 0;
    if (0 < (int)puVar1[1]) {
      piVar8 = (int *)(puVar1[2] + -4);
      iVar11 = 0;
      do {
        piVar8 = piVar8 + 1;
        if (*piVar8 == 0) {
          puVar2[iVar11] = 0xffffffff;
        }
        else {
          puVar2[iVar11] = local_48;
          local_48 = local_48 + 1;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)puVar1[1]);
    }
    puVar3 = (undefined4 *)(*xmlMalloc)(puVar1[3] << 2);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00083190(param_1,"compiling regexp");
      (*xmlFree)(puVar2);
      (*xmlFree)(puVar1);
      return (undefined4 *)0x0;
    }
    iVar11 = (*xmlMalloc)(puVar1[3] << 2);
    if (iVar11 == 0) {
      FUN_00083190(param_1,"compiling regexp");
      (*xmlFree)(puVar3);
      (*xmlFree)(puVar2);
      (*xmlFree)(puVar1);
      return (undefined4 *)0x0;
    }
    iVar22 = 0;
    if (0 < (int)puVar1[3]) {
      iVar22 = 0;
      iVar19 = 0;
      do {
        iVar12 = *(int *)(puVar1[4] + iVar19 * 4);
        if ((*(int *)(iVar12 + 4) != 5) || (*(int *)(iVar12 + 8) != 2)) {
          (*xmlFree)(puVar2);
          (*xmlFree)(iVar11);
          if (iVar22 != 0) {
            puVar2 = puVar3;
            do {
              puVar21 = puVar2 + 1;
              (*xmlFree)(*puVar2);
              puVar2 = puVar21;
            } while (puVar3 + iVar22 != puVar21);
          }
          goto LAB_00087f4c;
        }
        uVar5 = *(undefined4 *)(iVar12 + 0x14);
        puVar21 = puVar3 + -1;
        iVar12 = 0;
        if (iVar22 != 0) {
          do {
            puVar21 = puVar21 + 1;
            iVar6 = xmlStrEqual(*puVar21,uVar5);
            if (iVar6 != 0) {
              *(int *)(iVar11 + iVar19 * 4) = iVar12;
              if (iVar12 < iVar22) goto LAB_00087d1e;
              break;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 != iVar22);
        }
        *(int *)(iVar11 + iVar19 * 4) = iVar22;
        iVar12 = xmlStrdup(uVar5);
        puVar3[iVar22] = iVar12;
        if (iVar12 == 0) {
          if (iVar22 != 0) {
            puVar21 = puVar3;
            do {
              puVar14 = puVar21 + 1;
              (*xmlFree)(*puVar21);
              puVar21 = puVar14;
            } while (puVar3 + iVar22 != puVar14);
          }
          (*xmlFree)(iVar11);
          (*xmlFree)(puVar3);
          puVar3 = puVar2;
LAB_00087f4c:
          (*xmlFree)(puVar3);
          (*xmlFree)(puVar1);
          return (undefined4 *)0x0;
        }
        iVar22 = iVar22 + 1;
LAB_00087d1e:
        iVar19 = iVar19 + 1;
      } while (iVar19 < (int)puVar1[3]);
    }
    sVar17 = (iVar22 * (local_48 + 1) + local_48 + 1) * 4;
    __s = (void *)(*xmlMalloc)(sVar17);
    if (__s == (void *)0x0) {
      (*xmlFree)(puVar2);
      (*xmlFree)(iVar11);
      (*xmlFree)(puVar3);
      (*xmlFree)(puVar1);
      return (undefined4 *)0x0;
    }
    memset(__s,0,sVar17);
    iVar19 = puVar1[1];
    if (iVar19 < 1) {
      iVar12 = puVar1[2];
      __s_00 = (void *)0x0;
    }
    else {
      iVar12 = puVar1[2];
      __s_00 = (void *)0x0;
      local_4c = 0;
      sVar17 = iVar22 * local_48 * 4;
      do {
        iVar6 = puVar2[local_4c];
        if (iVar6 != -1) {
          puVar21 = *(undefined4 **)(iVar12 + local_4c * 4);
          iVar13 = iVar6 * (iVar22 + 1);
          *(undefined4 *)((int)__s + iVar13 * 4) = *puVar21;
          iVar19 = puVar21[6];
          if (iVar19 < 1) {
            iVar19 = puVar1[1];
          }
          else {
            iVar12 = 0;
            do {
              iVar18 = puVar21[7];
              iVar15 = iVar12 * 0x14;
              iVar4 = *(int *)(iVar18 + iVar15 + 4);
              if ((iVar4 != -1) && (piVar8 = *(int **)(iVar18 + iVar15), piVar8 != (int *)0x0)) {
                iVar20 = *(int *)(iVar11 + *piVar8 * 4);
                if (piVar8[0xf] != 0 && __s_00 == (void *)0x0) {
                  __s_00 = (void *)(*xmlMalloc)(sVar17);
                  if (__s_00 == (void *)0x0) {
                    FUN_00083190(param_1,"compiling regexp");
                    iVar19 = puVar1[1];
                    iVar12 = puVar1[2];
                    goto LAB_00087e7c;
                  }
                  memset(__s_00,0,sVar17);
                  iVar4 = *(int *)(iVar18 + iVar15 + 4);
                }
                iVar9 = iVar13 + iVar20 + 1;
                iVar19 = *(int *)((int)__s + iVar9 * 4);
                if (iVar19 == 0) {
                  *(int *)((int)__s + iVar9 * 4) = puVar2[iVar4] + 1;
                  if (__s_00 != (void *)0x0) {
                    iVar19 = puVar21[6];
                    *(undefined4 *)((int)__s_00 + (iVar20 + iVar22 * iVar6) * 4) =
                         *(undefined4 *)(*(int *)(iVar18 + iVar15) + 0x3c);
                    goto LAB_00087dca;
                  }
                }
                else if (puVar2[iVar4] + 1 != iVar19) {
                  puVar1[7] = 0;
                  if (__s_00 != (void *)0x0) {
                    (*xmlFree)(__s_00);
                  }
                  (*xmlFree)(__s);
                  (*xmlFree)(puVar2);
                  (*xmlFree)(iVar11);
                  if (iVar22 != 0) {
                    puVar2 = puVar3;
                    do {
                      puVar21 = puVar2 + 1;
                      (*xmlFree)(*puVar2);
                      puVar2 = puVar21;
                    } while (puVar3 + iVar22 != puVar21);
                  }
                  (*xmlFree)(puVar3);
                  goto LAB_00087c20;
                }
                iVar19 = puVar21[6];
              }
LAB_00087dca:
              iVar12 = iVar12 + 1;
            } while (iVar12 < iVar19);
            iVar19 = puVar1[1];
            iVar12 = puVar1[2];
          }
        }
LAB_00087e7c:
        local_4c = local_4c + 1;
      } while (local_4c < iVar19);
    }
    puVar1[7] = 1;
    if (iVar12 != 0) {
      if (0 < iVar19) {
        iVar19 = 0;
        while( true ) {
          iVar6 = iVar19 * 4;
          iVar19 = iVar19 + 1;
          FUN_00082ffc(*(undefined4 *)(iVar12 + iVar6));
          if ((int)puVar1[1] <= iVar19) break;
          iVar12 = puVar1[2];
        }
      }
      (*xmlFree)(puVar1[2]);
    }
    iVar19 = puVar1[4];
    puVar1[1] = 0;
    puVar1[2] = 0;
    if (iVar19 != 0) {
      iVar12 = puVar1[3];
      if (0 < iVar12) {
        iVar6 = 0;
        do {
          iVar13 = iVar6 * 4;
          iVar6 = iVar6 + 1;
          if (*(int *)(iVar19 + iVar13) != 0) {
            FUN_0008435c();
            iVar12 = puVar1[3];
            iVar19 = puVar1[4];
          }
        } while (iVar6 < iVar12);
      }
      (*xmlFree)(puVar1[4]);
    }
    puVar1[0xc] = iVar22;
    puVar1[0xd] = puVar3;
    puVar1[10] = __s;
    puVar1[0xb] = __s_00;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[9] = local_48;
    (*xmlFree)(puVar2);
    (*xmlFree)(iVar11);
  }
LAB_00087c20:
  *param_1 = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return puVar1;
}
