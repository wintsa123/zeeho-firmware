// 功能：实现 acc_unmap_data：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，使用字符串 "%p is not a mapped block"，并访问全局量 LAB_0002d9f0，根据条件分支处理。
// 名称：acc_unmap_data
// 地址：0x2d9bc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_unmap_data(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_34;
  int local_30;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)(*(int *)((undefined *)0x40 + iVar2) + 4);
  if (-1 < *(int *)(iVar2 + 4) << 0x1f) {
    piVar6 = (int *)(iVar2 + 0x58);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = *piVar6 == 0;
      if (!bVar7) goto LAB_0002d9f0;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0002d9f0:
    if (!bVar7) {
      FUN_000258e4(piVar6);
    }
    local_30 = param_1 + 1;
    local_34 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar2 + 0x54,&local_34);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("%p is not a mapped block",param_1);
    }
    iVar3 = *piVar1;
    if (iVar3 != param_1) {
      iVar2 = piVar1[1];
      FUN_0002cfc0(piVar6);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds %p",*piVar1,iVar2 - iVar3,param_1);
    }
    piVar5 = (int *)piVar1[2];
    piVar1[4] = 1;
    if (*piVar5 == 2) {
      piVar1 = *(int **)(iVar2 + 0x60);
      piVar5[3] = 0;
      piVar5[4] = 0;
      if (piVar1 == (int *)0x0) {
LAB_0002da58:
        piVar5 = (int *)0x0;
      }
      else if (piVar5 == piVar1) {
        *(int *)(iVar2 + 0x60) = piVar5[5];
      }
      else {
        do {
          piVar4 = piVar1;
          piVar1 = (int *)piVar4[5];
          if (piVar1 == (int *)0x0) goto LAB_0002da58;
        } while (piVar5 != piVar1);
        piVar4[5] = piVar5[5];
      }
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 0;
    if (iVar2 < 0) {
      FUN_00025a80(piVar6);
    }
    FUN_00029c34(piVar5,1);
  }
  return;
}
