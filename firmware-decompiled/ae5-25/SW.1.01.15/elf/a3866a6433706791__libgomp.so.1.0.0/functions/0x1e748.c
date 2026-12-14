// 功能：实现 GOMP_cancel：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 DAT_000423bc、LAB_0001e7ae，根据条件分支处理，包含循环遍历。
// 名称：GOMP_cancel
// 地址：0x1e748
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint GOMP_cancel(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_000423bc == '\0') {
    return 0;
  }
  if (param_2 == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar5 = *(uint *)(iVar2 + 8);
    if ((param_1 & 6) == 0) {
      if (((int)(param_1 << 0x1c) < 0) &&
         (piVar6 = *(int **)(*(int *)(iVar2 + 0x30) + 0x14), piVar6 != (int *)0x0)) {
        if (*(byte *)((int)piVar6 + 0x19) != 0) {
          return (uint)*(byte *)((int)piVar6 + 0x19);
        }
        if (((*(char *)((int)piVar6 + 0x1a) != '\0') && (*piVar6 != 0)) &&
           (uVar1 = (uint)*(byte *)(*piVar6 + 0x19), uVar1 != 0)) {
          return uVar1;
        }
      }
      if (uVar5 != 0) {
        return (*(uint *)(uVar5 + 0x84) & 7) >> 2;
      }
    }
    else if (uVar5 != 0) {
      return (uint)(*(int *)(uVar5 + 0x520) != 0);
    }
    return uVar5;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(iVar4 + 8);
  if ((param_1 & 6) == 0) {
    if ((int)(param_1 << 0x1c) < 0) {
      piVar6 = *(int **)(*(int *)(iVar4 + 0x30) + 0x14);
      if (piVar6 != (int *)0x0) {
        if ((*(char *)((int)piVar6 + 0x1a) != '\0') && ((int *)*piVar6 != (int *)0x0)) {
          piVar6 = (int *)*piVar6;
        }
        if (*(char *)((int)piVar6 + 0x19) == '\0') {
          piVar3 = (int *)(iVar2 + 0x500);
          do {
            ExclusiveAccess(piVar3);
            bVar7 = *piVar3 == 0;
            if (!bVar7) goto LAB_0001e7ae;
            bVar7 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar7);
          *piVar3 = 1;
          DataMemoryBarrier(0x1b);
          bVar7 = true;
LAB_0001e7ae:
          if (!bVar7) {
            FUN_000258e4();
          }
          *(undefined1 *)((int)piVar6 + 0x19) = 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar7 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar7);
          *piVar3 = 0;
          if (iVar2 < 0) {
            FUN_00025a80();
            return param_2;
          }
        }
      }
    }
    else {
      *(undefined4 *)(iVar2 + 0x524) = 1;
      FUN_000264fc();
    }
  }
  else if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x520) = 1;
    return param_2;
  }
  return param_2;
}
