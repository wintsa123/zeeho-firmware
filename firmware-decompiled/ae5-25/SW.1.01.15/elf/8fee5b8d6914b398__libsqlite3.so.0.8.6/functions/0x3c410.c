// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003c380、FUN_0001d698、FUN_0001cfe0、FUN_00020c88、FUN_0001d574，使用字符串 "vtable constructor called recursively: %s"，并访问全局量 LAB_0003c450，根据条件分支处理。
// 名称：FUN_0003c410
// 地址：0x3c410
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003c410(int param_1,undefined4 *param_2,undefined4 *param_3,code *param_4,
                undefined4 *param_5)

{
  byte bVar1;
  int *piVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  char *pcVar17;
  int iVar18;
  undefined8 uVar19;
  int local_3c;
  int *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0x150);
  uVar16 = param_2[0xd];
  uVar14 = param_2[0xc];
  local_3c = 0;
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
    if (*(undefined4 **)(iVar5 + 4) == param_2) {
      uVar14 = FUN_0003c380(param_1,"vtable constructor called recursively: %s",*param_2);
      *param_5 = uVar14;
      return 6;
    }
  }
  uVar19 = FUN_0003c380(param_1,"%s",*param_2);
  iVar5 = (int)uVar19;
  if (iVar5 == 0) {
LAB_0003c450:
    return 7;
  }
  piVar2 = (int *)FUN_0001d698(param_1,(int)((ulonglong)uVar19 >> 0x20),0x1c,0);
  if (piVar2 == (int *)0x0) {
    FUN_0001cfe0(param_1,iVar5);
    goto LAB_0003c450;
  }
  iVar6 = param_2[0x10];
  *piVar2 = param_1;
  piVar2[1] = (int)param_3;
  if (iVar6 == 0) {
    iVar6 = -16000000;
  }
  else {
    iVar6 = FUN_00020c88(param_1);
    iVar6 = iVar6 << 4;
  }
  local_30 = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_2[0xd] + 4) = *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar6);
  uVar7 = param_3[2];
  *(int ***)(param_1 + 0x150) = &local_38;
  local_2c = 0;
  local_38 = piVar2;
  local_34 = param_2;
  iVar6 = (*param_4)(param_1,uVar7,uVar14,uVar16,piVar2 + 2,&local_3c);
  *(undefined4 *)(param_1 + 0x150) = local_30;
  if (iVar6 == 7) {
    if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
      FUN_0001d574(param_1);
    }
  }
  else if (iVar6 == 0) {
    puVar9 = (undefined8 *)piVar2[2];
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0;
      *(undefined8 *)((int)puVar9 + 4) = 0;
      *(undefined4 *)piVar2[2] = *param_3;
      piVar2[3] = 1;
      if (local_2c == 0) {
        iVar6 = 1;
        uVar14 = FUN_0003c380(param_1,"vtable constructor did not declare schema: %s",*param_2);
        *param_5 = uVar14;
        FUN_0001d20c(piVar2);
      }
      else {
        iVar18 = (int)*(short *)((int)param_2 + 0x22);
        piVar2[6] = param_2[0xe];
        param_2[0xe] = piVar2;
        if (0 < iVar18) {
          iVar13 = 0;
          bVar1 = 0;
LAB_0003c524:
          iVar15 = iVar13 * 0x10;
          if (((int)((uint)*(byte *)(param_2[1] + iVar15 + 0xf) << 0x1d) < 0) &&
             (__s = (char *)FUN_000228c0(*(undefined4 *)(param_2[1] + iVar15)), __s != (char *)0x0))
          {
            sVar3 = strlen(__s);
            uVar11 = sVar3 & 0x3fffffff;
            if (uVar11 != 0) {
              uVar12 = 0;
              pcVar17 = __s;
LAB_0003c572:
              iVar18 = sqlite3_strnicmp("hidden",pcVar17,6);
              if ((iVar18 != 0) ||
                 (((uVar12 != 0 && (pcVar17[-1] != ' ')) || ((pcVar17[6] & 0xdfU) != 0))))
              goto LAB_0003c568;
              if (pcVar17[6] == 0) {
                iVar18 = 6;
              }
              else {
                iVar18 = 7;
              }
              if ((int)(iVar18 + uVar12) <= (int)uVar11) {
                pcVar4 = __s + iVar18 + uVar12 + -1;
                pcVar8 = __s + (uVar12 - 1);
                do {
                  pcVar4 = pcVar4 + 1;
                  pcVar10 = pcVar8 + iVar18 + (2 - (int)__s);
                  pcVar8 = pcVar8 + 1;
                  *pcVar8 = *pcVar4;
                } while ((int)pcVar10 <= (int)uVar11);
              }
              if (*pcVar17 == '\0' && uVar12 != 0) {
                __s[uVar12 - 1] = '\0';
              }
              bVar1 = 0x80;
              *(byte *)(iVar15 + param_2[1] + 0xf) = *(byte *)(iVar15 + param_2[1] + 0xf) | 2;
              iVar18 = (int)*(short *)((int)param_2 + 0x22);
              goto LAB_0003c5f8;
            }
          }
          goto LAB_0003c654;
        }
      }
    }
    goto LAB_0003c604;
  }
  if (local_3c == 0) {
    uVar14 = FUN_0003c380(param_1,"vtable constructor failed: %s",iVar5);
    *param_5 = uVar14;
  }
  else {
    uVar14 = FUN_0003c380(param_1,"%s");
    *param_5 = uVar14;
    sqlite3_free(local_3c);
  }
  FUN_0001cfe0(param_1,piVar2);
LAB_0003c604:
  FUN_0001cfe0(param_1,iVar5);
  return iVar6;
LAB_0003c568:
  uVar12 = uVar12 + 1;
  pcVar17 = pcVar17 + 1;
  if (uVar12 == uVar11) goto LAB_0003c650;
  goto LAB_0003c572;
LAB_0003c650:
  iVar18 = (int)*(short *)((int)param_2 + 0x22);
LAB_0003c654:
  *(byte *)((int)param_2 + 0x2a) = *(byte *)((int)param_2 + 0x2a) | bVar1;
LAB_0003c5f8:
  iVar13 = iVar13 + 1;
  if (iVar18 <= iVar13) goto LAB_0003c604;
  goto LAB_0003c524;
}
