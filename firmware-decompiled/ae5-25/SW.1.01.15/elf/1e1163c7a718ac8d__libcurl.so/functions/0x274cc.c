// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024d38、FUN_00020dc4、strrchr、strncpy、strchr，使用字符串 "path contains control characters"，并访问全局量 LAB_00027644，根据条件分支处理。
// 名称：FUN_000274cc
// 地址：0x274cc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000274cc(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char *__dest;
  char *pcVar4;
  undefined4 *puVar5;
  size_t sVar6;
  undefined4 *puVar7;
  char cVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  size_t sVar12;
  undefined4 *puVar13;
  bool bVar14;
  char *local_30;
  size_t local_2c [2];

  iVar10 = *(int *)(param_1 + 0xc);
  puVar13 = *(undefined4 **)(param_1 + 0x10c);
  uVar2 = *puVar13;
  *(byte *)(iVar10 + 0x2e2) = *(byte *)(iVar10 + 0x2e2) & 0xeb;
  local_30 = (char *)0x0;
  local_2c[0] = 0;
  iVar3 = FUN_00024d38(uVar2,0,&local_30,local_2c,3);
  pcVar11 = local_30;
  if (iVar3 != 0) {
    FUN_00020dc4(param_1,"path contains control characters");
    return iVar3;
  }
  if (*(char *)(param_1 + 0x490) == '\x02') {
    if (((local_2c[0] == 0) || (local_30[local_2c[0] - 1] == '/')) || (local_30 == (char *)0x0))
    goto LAB_00027644;
LAB_0002759a:
    if (*pcVar11 == '\0') goto LAB_00027644;
LAB_000275a0:
    iVar3 = (*DAT_0007587c)(pcVar11);
    bVar1 = *(byte *)(param_1 + 0xb9a);
    *(int *)(iVar10 + 0x29c) = iVar3;
    if (((int)((uint)bVar1 << 0x1b) < 0) && (iVar3 == 0)) goto LAB_000275bc;
  }
  else {
    if (*(char *)(param_1 + 0x490) == '\x03') {
      pcVar4 = strrchr(local_30,0x2f);
      if (pcVar4 == (char *)0x0) goto LAB_0002759a;
      sVar12 = (int)pcVar4 - (int)pcVar11;
      if (sVar12 == 0) {
        sVar12 = 1;
      }
      puVar5 = (undefined4 *)(*DAT_00075880)(1,4);
      *(undefined4 **)(iVar10 + 0x2a0) = puVar5;
      if (puVar5 == (undefined4 *)0x0) {
LAB_0002772e:
        (*DAT_00075874)(local_30);
        return 0x1b;
      }
      uVar2 = (*DAT_00075880)(1,sVar12 + 1);
      puVar7 = *(undefined4 **)(iVar10 + 0x2a0);
      *puVar5 = uVar2;
      if ((char *)*puVar7 == (char *)0x0) goto LAB_0002772e;
      strncpy((char *)*puVar7,local_30,sVar12);
      *(undefined4 *)(iVar10 + 0x2c8) = 1;
      pcVar11 = pcVar4 + 1;
      if (pcVar4[1] != '\0') goto LAB_000275a0;
    }
    else {
      cVar8 = *local_30;
      if (cVar8 != '\0') {
        iVar3 = 0;
        pcVar4 = local_30;
        do {
          bVar14 = cVar8 == '/';
          pcVar4 = pcVar4 + 1;
          cVar8 = *pcVar4;
          if (bVar14) {
            iVar3 = iVar3 + 1;
          }
        } while (cVar8 != '\0');
        if (iVar3 != 0) {
          iVar3 = (*DAT_00075880)(iVar3,4);
          *(int *)(iVar10 + 0x2a0) = iVar3;
          if (iVar3 == 0) goto LAB_0002772e;
          while (pcVar4 = strchr(pcVar11,0x2f), pcVar4 != (char *)0x0) {
            sVar12 = (int)pcVar4 - (int)pcVar11;
            iVar3 = sVar12 + 1;
            if (sVar12 == 0) {
              iVar3 = 2;
              sVar12 = 1;
              if (*(int *)(iVar10 + 0x2c8) == 0) goto LAB_0002755e;
            }
            else {
LAB_0002755e:
              __dest = (char *)(*DAT_00075880)(1,iVar3);
              if (__dest == (char *)0x0) goto LAB_0002772e;
              strncpy(__dest,pcVar11,sVar12);
              iVar3 = *(int *)(iVar10 + 0x2c8);
              *(int *)(iVar10 + 0x2c8) = iVar3 + 1;
              *(char **)(*(int *)(iVar10 + 0x2a0) + iVar3 * 4) = __dest;
            }
            pcVar11 = pcVar4 + 1;
          }
          goto LAB_0002759a;
        }
        goto LAB_000275a0;
      }
    }
LAB_00027644:
    bVar1 = *(byte *)(param_1 + 0xb9a);
    *(undefined4 *)(iVar10 + 0x29c) = 0;
    if ((int)((uint)bVar1 << 0x1b) < 0) {
LAB_000275bc:
      if (puVar13[2] == 0) {
        FUN_00020dc4(param_1,"Uploading to a URL without a file name");
        (*DAT_00075874)(local_30);
        return 3;
      }
    }
  }
  sVar12 = local_2c[0];
  pcVar11 = local_30;
  *(byte *)(iVar10 + 0x2e2) = *(byte *)(iVar10 + 0x2e2) & 0xf7;
  if (*(char *)(param_1 + 0x490) == '\x02') {
    if (*local_30 == '/') {
LAB_000276e6:
      *(byte *)(iVar10 + 0x2e2) = *(byte *)(iVar10 + 0x2e2) | 8;
      pcVar11 = local_30;
      goto LAB_0002768c;
    }
    if ((-1 < *(char *)(iVar10 + 0x1b0)) ||
       ((*(char **)(iVar10 + 0x2a8) != (char *)0x0 &&
        (sVar12 = strlen(*(char **)(iVar10 + 0x2a8)), sVar12 == 0)))) goto LAB_000276da;
  }
  else {
    if (*(char *)(iVar10 + 0x1b0) < '\0') {
      pcVar4 = *(char **)(iVar10 + 0x2a8);
      if (pcVar4 != (char *)0x0) {
        sVar9 = strlen(pcVar4);
        goto LAB_00027678;
      }
    }
    else {
      sVar9 = 0;
      pcVar4 = "";
LAB_00027678:
      if (*(char **)(iVar10 + 0x29c) != (char *)0x0) {
        sVar6 = strlen(*(char **)(iVar10 + 0x29c));
        sVar12 = sVar12 - sVar6;
      }
      pcVar11 = local_30;
      if (sVar12 == sVar9) {
        iVar3 = strncmp(local_30,pcVar4,sVar12);
        if (iVar3 != 0) goto LAB_0002768c;
LAB_000276da:
        FUN_00020e30(param_1,"Request has same path as previous transfer");
        goto LAB_000276e6;
      }
    }
    pcVar11 = local_30;
  }
LAB_0002768c:
  (*DAT_00075874)(pcVar11);
  return 0;
}
