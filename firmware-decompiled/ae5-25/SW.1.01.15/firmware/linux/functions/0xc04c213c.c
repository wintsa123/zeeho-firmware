// 功能：读取 acl。
// 名称：get_acl
// 地址：0xc04c213c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * get_acl(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 auStack_98 [128];

  piVar3 = (int *)get_cached_acl();
  if ((int)piVar3 << 0x1f < 0) {
    if (-1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 0xf) {
      return (int *)0x0;
    }
    uVar7 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 1;
    if (param_2 == 0x4000) {
      puVar8 = (uint *)(param_1 + 0x14);
    }
    else {
      if (param_2 != 0x8000) {
                    /* WARNING: Subroutine does not return */
        acl_by_type_part_0();
      }
      puVar8 = (uint *)(param_1 + 0x10);
    }
    HintPreloadData(puVar8);
    do {
      ExclusiveAccess(puVar8);
      bVar2 = false;
      if (*puVar8 == 0xffffffff) {
        bVar1 = (bool)hasExclusiveAccess(puVar8);
        bVar2 = true;
        if (bVar1) {
          bVar2 = false;
          *puVar8 = uVar7;
        }
      }
    } while (bVar2);
    pcVar4 = *(code **)(*(int *)(param_1 + 0x18) + 0xc);
    if (pcVar4 == (code *)0x0) {
      set_cached_acl(param_1,param_2);
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*pcVar4)();
      if (piVar3 < (int *)0xfffff001) {
        if (piVar3 != (int *)0x0) {
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            bVar2 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar2);
          *piVar3 = *piVar3 + 1;
        }
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          uVar5 = *puVar8;
          bVar2 = false;
          if (uVar5 == uVar7) {
            bVar1 = (bool)hasExclusiveAccess(puVar8);
            bVar2 = true;
            if (bVar1) {
              bVar2 = false;
              *puVar8 = (uint)piVar3;
            }
          }
        } while (bVar2);
        if (uVar7 != uVar5) {
          if (piVar3 == (int *)0x0) {
            return (int *)0x0;
          }
          HintPreloadData(piVar3);
          do {
            ExclusiveAccess(piVar3);
            iVar6 = *piVar3;
            bVar2 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar2);
          *piVar3 = iVar6 + -1;
          if (iVar6 + -1 == 0) {
            call_rcu_sched(piVar3 + 1);
          }
        }
      }
      else {
        HintPreloadData(puVar8);
        do {
          ExclusiveAccess(puVar8);
          bVar2 = false;
          if (*puVar8 == uVar7) {
            bVar1 = (bool)hasExclusiveAccess(puVar8);
            bVar2 = true;
            if (bVar1) {
              bVar2 = false;
              *puVar8 = 0xffffffff;
            }
          }
        } while (bVar2);
      }
    }
  }
  return piVar3;
}
