// 功能：功能未能确认；可见对 warn_slowpath_fmt、call_rcu_sched 的调用。
// 名称：idr_remove
// 地址：0xc052ec1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void idr_remove(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int **ppiVar7;
  uint uVar8;
  int *piStack_30;
  int *apiStack_2c [4];

  if ((int)param_2 < 0) {
    return;
  }
  uVar5 = param_1[2] * 8;
  uVar3 = uVar5;
  if (0x1e < (int)uVar5) {
    uVar3 = 0x1f;
  }
  if ((1 << (uVar3 & 0xff)) + -1 < (int)param_2) {
    warn_slowpath_fmt("lib/idr.c",0x1f9,"idr_remove called for id=%d which is not allocated.\n");
    return;
  }
  uVar5 = uVar5 - 8;
  iVar6 = param_1[1];
  ppiVar7 = &piStack_30;
  uVar3 = 0;
  if (iVar6 != 0) {
    uVar3 = uVar5;
  }
  piStack_30 = param_1 + 1;
  if ((iVar6 != 0 && uVar5 != 0) && -1 < (int)uVar3) {
    do {
      uVar3 = (int)param_2 >> (uVar5 & 0xff);
      uVar8 = (uVar3 & 0xff) >> 5;
      iVar4 = (uVar3 & 0xff) + 2;
      uVar5 = uVar5 - 8;
      piVar1 = (int *)(iVar6 + iVar4 * 4);
      *(uint *)(iVar6 + 0x40c + uVar8 * 4) =
           *(uint *)(iVar6 + 0x40c + uVar8 * 4) & ~(1 << (uVar3 & 0x1f));
      iVar6 = *(int *)(iVar6 + iVar4 * 4);
      ppiVar7 = ppiVar7 + 1;
      *ppiVar7 = piVar1;
      uVar3 = 0;
      if (iVar6 != 0) {
        uVar3 = uVar5;
      }
    } while ((iVar6 != 0 && uVar5 != 0) && -1 < (int)uVar3);
  }
  if (iVar6 != 0) {
    iVar2 = iVar6 + 0x40c;
    iVar4 = (int)(param_2 & 0xff) >> 5;
    if ((int)((*(uint *)(iVar2 + iVar4 * 4) >> (param_2 & 0x1f)) << 0x1f) < 0) {
      piVar1 = *ppiVar7;
      *(uint *)(iVar2 + iVar4 * 4) = *(uint *)(iVar2 + iVar4 * 4) & ~(1 << (param_2 & 0x1f));
      iVar4 = 0;
      *(undefined4 *)(iVar6 + ((param_2 & 0xff) + 2) * 4) = 0;
      if (piVar1 == (int *)0x0) {
        param_1[2] = 0;
      }
      else {
        do {
          iVar6 = *(int *)(*piVar1 + 0x408) + -1;
          *(int *)(*piVar1 + 0x408) = iVar6;
          if (iVar6 != 0) goto LAB_c052ed12;
          if (iVar4 != 0) {
            if (iVar4 == *param_1) {
              *param_1 = 0;
            }
            call_rcu_sched(iVar4 + 0x40c,0xc052edc9);
          }
          iVar4 = *piVar1;
          *piVar1 = 0;
          ppiVar7 = ppiVar7 + -1;
          piVar1 = *ppiVar7;
        } while (piVar1 != (int *)0x0);
        param_1[2] = 0;
LAB_c052ed12:
        if (iVar4 != 0) {
          if (*param_1 == iVar4) {
            *param_1 = 0;
          }
          call_rcu_sched(iVar4 + 0x40c,0xc052edc9);
        }
      }
      goto LAB_c052ed2e;
    }
  }
  warn_slowpath_fmt("lib/idr.c",0x1f9,"idr_remove called for id=%d which is not allocated.\n");
LAB_c052ed2e:
  iVar6 = param_1[1];
  if ((((iVar6 == 0) || (*(int *)(iVar6 + 0x408) != 1)) || (param_1[2] < 2)) ||
     (*(int *)(iVar6 + 8) == 0)) {
    return;
  }
  param_1[1] = *(int *)(iVar6 + 8);
  param_1[2] = param_1[2] + -1;
  *(undefined4 *)(iVar6 + 0x408) = 0;
  bitmap_clear(iVar6 + 0x40c,0,0x100);
  if (iVar6 == *param_1) {
    *param_1 = 0;
  }
  call_rcu_sched(iVar6 + 0x40c,0xc052edc9);
  return;
}
