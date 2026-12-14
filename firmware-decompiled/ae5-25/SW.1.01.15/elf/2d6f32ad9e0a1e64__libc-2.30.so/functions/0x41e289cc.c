// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_41e29fa0、FUN_41e2a074、coprocessor_movefromRt、free，使用字符串 "hosts"，并访问全局量 DAT_41e6474c，根据条件分支处理。
// 名称：FUN_41e289cc
// 地址：0x41e289cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e289cc(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  void *__src;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  size_t __n;
  int iVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  if (DAT_41e6474c < 0) {
LAB_41e289e4:
    sVar2 = strlen(param_1);
    iVar12 = 0;
    piVar3 = (int *)FUN_41e29fa0(0xd,"hosts",&DAT_41e64750,&local_44);
    if (piVar3 == (int *)0xffffffff) goto LAB_41e28aa0;
LAB_41e28a0e:
    iVar4 = FUN_41e2a074(0xe,param_1,sVar2 + 1,piVar3,0x18);
    if (iVar4 == 0) goto LAB_41e28aa0;
    iVar11 = *piVar3;
    local_40 = *(undefined4 *)(iVar4 + 0x18);
    local_3c = *(int *)(iVar4 + 0x1c);
    local_38 = *(int *)(iVar4 + 0x20);
    local_34 = *(int *)(iVar4 + 0x24);
    local_30 = *(int *)(iVar4 + 0x28);
    local_2c = *(undefined4 *)(iVar4 + 0x2c);
    if (*(uint *)(iVar11 + 8) == local_44) {
      if (local_3c == 1) {
        __src = (void *)(iVar4 + 0x30);
        __n = local_38 + local_34 + local_30;
        if ((int)__src + __n <= (uint)(iVar4 + 0x18 + *(int *)(iVar4 + 4))) {
          iVar11 = -1;
          goto LAB_41e28bb8;
        }
        iVar4 = -1;
      }
      else if (local_3c == -1) {
        DAT_41e64748 = 1;
        iVar4 = -1;
      }
      else {
        iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar4 = 0;
        *param_3 = local_2c;
        *(undefined4 *)((undefined *)0x8 + iVar11) = 0;
      }
      piVar10 = (int *)0x0;
      goto LAB_41e28aee;
    }
    iVar4 = -2;
    piVar10 = (int *)0x0;
    do {
      uVar7 = *(uint *)(iVar11 + 8);
      if (uVar7 == local_44) {
        piVar10 = piVar3 + 3;
        goto LAB_41e28a54;
      }
      local_44 = uVar7;
      if ((((uVar7 & 1) == 0) && (iVar12 = iVar12 + 1, iVar12 != 5)) && (iVar4 != -1)) {
        *param_2 = 0;
        free(piVar10);
        if (piVar3 != (int *)0xffffffff) goto LAB_41e28a0e;
      }
      else {
        piVar9 = piVar3 + 3;
        do {
          iVar11 = piVar3[3];
          do {
            ExclusiveAccess(piVar9);
            bVar13 = *piVar9 == iVar11;
            if (!bVar13) goto LAB_41e28b0e;
            bVar13 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar13);
          *piVar9 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          bVar13 = true;
LAB_41e28b0e:
        } while (!bVar13);
        if (iVar11 == 1) {
          FUN_41e29d18(piVar3);
        }
        if (iVar4 == -1) {
          return -1;
        }
        piVar3 = (int *)0xffffffff;
        *param_2 = 0;
        free(piVar10);
      }
LAB_41e28aa0:
      iVar11 = FUN_41e2a164(param_1,sVar2 + 1,0xe,&local_40,0x18);
      if (iVar11 == -1) {
        piVar10 = (int *)0x0;
        DAT_41e64748 = 1;
        iVar4 = -1;
      }
      else {
        if (local_3c == 1) {
          __src = (void *)0x0;
          __n = local_38 + local_34 + local_30;
LAB_41e28bb8:
          iVar1 = local_30;
          iVar8 = local_34;
          iVar4 = local_38;
          piVar10 = malloc(__n + 0x10);
          if (piVar10 == (int *)0x0) {
LAB_41e28c1a:
            iVar4 = -1;
            *param_3 = 0xffffffff;
          }
          else {
            piVar9 = piVar10 + 4;
            *piVar10 = iVar4;
            piVar10[2] = iVar8 + (int)piVar9;
            piVar10[3] = (int)piVar9;
            if (iVar1 == 0) {
              piVar10[1] = 0;
              if (__src == (void *)0x0) goto LAB_41e28c06;
              memcpy(piVar9,__src,__n);
            }
            else {
              iVar4 = iVar8 + (int)piVar9 + iVar4;
              piVar10[1] = iVar4;
              if (__src != (void *)0x0) {
                memcpy(piVar9,__src,__n);
                if (*(char *)(iVar4 + iVar1 + -1) == '\0') goto LAB_41e28bf0;
                if (*(uint *)(*piVar3 + 8) == local_44) {
                  iVar4 = -1;
                  free(piVar10);
                }
                else {
                  iVar4 = -2;
                }
                goto LAB_41e28bf8;
              }
LAB_41e28c06:
              sVar5 = FUN_41e29b78(iVar11,piVar9,__n);
              if (sVar5 != __n) {
                free(piVar10);
                goto LAB_41e28c1a;
              }
            }
LAB_41e28bf0:
            iVar4 = 0;
            *param_2 = piVar10;
          }
LAB_41e28bf8:
          if (iVar11 == -1) goto LAB_41e28ae8;
        }
        else if (local_3c == -1) {
          piVar10 = (int *)0x0;
          DAT_41e64748 = 1;
          iVar4 = -1;
        }
        else {
          iVar4 = 0;
          iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          piVar10 = (int *)0x0;
          *param_3 = local_2c;
          *(undefined4 *)((undefined *)0x8 + iVar8) = 0;
        }
        __close_nocancel(iVar11);
      }
LAB_41e28ae8:
      if (piVar3 == (int *)0xffffffff) {
        return iVar4;
      }
LAB_41e28aee:
      iVar11 = *piVar3;
    } while( true );
  }
  if (DAT_41e6474c == 0) {
    pcVar6 = getenv("LOCALDOMAIN");
    if (pcVar6 == (char *)0x0) {
      DAT_41e6474c = -1;
      goto LAB_41e289e4;
    }
    DAT_41e6474c = 1;
  }
  DAT_41e64748 = 1;
  return -1;
LAB_41e28a54:
  iVar12 = piVar3[3];
  do {
    ExclusiveAccess(piVar10);
    bVar13 = *piVar10 == iVar12;
    if (!bVar13) goto LAB_41e28a6c;
    bVar13 = (bool)hasExclusiveAccess(piVar10);
  } while (!bVar13);
  *piVar10 = iVar12 + -1;
  DataMemoryBarrier(0x1b);
  bVar13 = true;
LAB_41e28a6c:
  if (bVar13) {
    if (iVar12 == 1) {
      FUN_41e29d18(piVar3);
      return iVar4;
    }
    return iVar4;
  }
  goto LAB_41e28a54;
}
