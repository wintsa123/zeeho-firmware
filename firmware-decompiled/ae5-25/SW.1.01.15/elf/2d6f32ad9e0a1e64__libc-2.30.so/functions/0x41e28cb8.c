// 功能：内部函数：中止执行流程或报告断言失败；调用 strlen、FUN_41e29fa0、FUN_41e2a074、ExclusiveAccess、hasExclusiveAccess，使用字符串 "group"，并访问全局量 DAT_41e6473c，根据条件分支处理。
// 名称：FUN_41e28cb8
// 地址：0x41e28cb8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e28cb8(char *param_1,int param_2,int *param_3,int *param_4)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  void *__dest;
  int *piVar4;
  void *__src;
  int iVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;

  iVar6 = 0;
  sVar1 = strlen(param_1);
  piVar2 = (int *)FUN_41e29fa0(0xc,"group",&DAT_41e6473c,&local_38);
  do {
    if (piVar2 == (int *)0xffffffff) goto LAB_41e28df4;
    iVar3 = FUN_41e2a074(0xf,param_1,sVar1 + 1,piVar2,0xc);
    if (iVar3 == 0) goto LAB_41e28df4;
    iVar8 = *piVar2;
    local_34 = *(undefined4 *)(iVar3 + 0x18);
    local_30 = *(int *)(iVar3 + 0x1c);
    local_2c = *(int *)(iVar3 + 0x20);
    if (*(int *)(iVar8 + 8) == local_38) {
      __src = (void *)(iVar3 + 0x24);
      if ((void *)((int)__src + local_2c * 4) <= (void *)(iVar3 + 0x18 + *(int *)(iVar3 + 4))) {
        iVar8 = -1;
        goto LAB_41e28d44;
      }
      iVar3 = -1;
    }
    else {
      iVar3 = -2;
    }
    while( true ) {
      iVar8 = *(int *)(iVar8 + 8);
      if (local_38 == iVar8) {
        piVar4 = piVar2 + 3;
        goto LAB_41e28d92;
      }
      local_38 = iVar8;
      if (((-1 < iVar8 << 0x1f) && (iVar6 = iVar6 + 1, iVar6 != 5)) && (iVar3 != -1)) break;
      piVar4 = piVar2 + 3;
      do {
        iVar8 = piVar2[3];
        do {
          ExclusiveAccess(piVar4);
          bVar9 = *piVar4 == iVar8;
          if (!bVar9) goto LAB_41e28de6;
          bVar9 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar9);
        *piVar4 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        bVar9 = true;
LAB_41e28de6:
      } while (!bVar9);
      if (iVar8 == 1) {
        FUN_41e29d18(piVar2);
      }
      if (iVar3 == -1) {
        return -1;
      }
      piVar2 = (int *)0xffffffff;
LAB_41e28df4:
      iVar8 = FUN_41e2a164(param_1,sVar1 + 1,0xf,&local_34,0xc);
      if (iVar8 == -1) {
        DAT_41e64744 = 1;
        iVar3 = -1;
      }
      else {
        __src = (void *)0x0;
LAB_41e28d44:
        if (local_30 == 1) {
          if (local_2c < 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("initgr_resp.ngrps >= 0","nscd_initgroups.c",100,"__nscd_getgrouplist");
          }
          if (local_2c < *param_3) {
            __dest = (void *)*param_4;
            iVar3 = local_2c;
joined_r0x41e28eae:
            local_2c = iVar3;
            if (__src == (void *)0x0) {
              iVar7 = FUN_41e29b78(iVar8,__dest,iVar3 << 2);
              __n = local_2c << 2;
              iVar3 = local_2c;
              if (iVar7 != local_2c * 4) goto LAB_41e28ec4;
            }
            else {
              __n = iVar3 << 2;
              memcpy(__dest,__src,__n);
            }
            if (-1 < iVar3) {
              iVar7 = *param_4;
              if (iVar3 != 0) {
                iVar5 = 0;
                piVar4 = (int *)(iVar7 + -4);
                do {
                  piVar4 = piVar4 + 1;
                  if (*piVar4 == param_2) goto LAB_41e28d6e;
                  iVar5 = iVar5 + 1;
                } while (iVar3 != iVar5);
              }
              iVar3 = iVar3 + 1;
              goto LAB_41e28d6a;
            }
          }
          else {
            __dest = realloc((void *)*param_4,(local_2c + 1) * 4);
            if (__dest != (void *)0x0) {
              *param_4 = (int)__dest;
              *param_3 = local_2c + 1;
              iVar3 = local_2c;
              goto joined_r0x41e28eae;
            }
LAB_41e28ec4:
            iVar3 = -1;
          }
        }
        else if (local_30 == -1) {
          DAT_41e64744 = 1;
          iVar3 = -1;
        }
        else {
          if (*param_3 < 1) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("*size >= 1","nscd_initgroups.c",0x8f,"__nscd_getgrouplist");
          }
          iVar3 = 1;
          iVar7 = *param_4;
          __n = 0;
LAB_41e28d6a:
          *(int *)(iVar7 + __n) = param_2;
        }
LAB_41e28d6e:
        if (iVar8 != -1) {
          __close_nocancel(iVar8);
        }
      }
      if (piVar2 == (int *)0xffffffff) {
        return iVar3;
      }
      iVar8 = *piVar2;
    }
  } while( true );
LAB_41e28d92:
  iVar6 = piVar2[3];
  do {
    ExclusiveAccess(piVar4);
    bVar9 = *piVar4 == iVar6;
    if (!bVar9) goto LAB_41e28daa;
    bVar9 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar9);
  *piVar4 = iVar6 + -1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_41e28daa:
  if (bVar9) {
    if (iVar6 == 1) {
      FUN_41e29d18(piVar2);
      return iVar3;
    }
    return iVar3;
  }
  goto LAB_41e28d92;
}
