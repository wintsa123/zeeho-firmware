// 功能：实现 acc_delete_async：清理、释放相关资源或注销对象；调用 block、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "[%p,%d] is not mapped"，并访问全局量 LAB_0002d206，根据条件分支处理。
// 名称：acc_delete_async
// 地址：0x2dc10
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d2a0) */
/* WARNING: Removing unreachable block (ram,0x0002d2a2) */
/* WARNING: Removing unreachable block (ram,0x0002d2b6) */
/* WARNING: Removing unreachable block (ram,0x0002d308) */
/* WARNING: Removing unreachable block (ram,0x0002d2c6) */

void acc_delete_async(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_44;
  int local_40;

  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if ((*(uint *)(iVar5 + 4) & 1) == 0) {
    piVar7 = (int *)(iVar5 + 0x58);
    do {
      ExclusiveAccess(piVar7);
      bVar10 = *piVar7 == 0;
      if (!bVar10) goto LAB_0002d206;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 1;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_0002d206:
    if (!bVar10) {
      FUN_000258e4(piVar7);
    }
    local_40 = param_1 + param_2;
    local_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar5 + 0x54,&local_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    piVar9 = (int *)piVar1[2];
    iVar8 = piVar1[1] - *piVar1;
    if (param_2 != iVar8 || param_1 != *piVar1) {
      FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar8,param_1,param_2);
    }
    uVar2 = piVar1[4];
    if (uVar2 == 0xffffffff) {
      uVar2 = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    else {
      uVar6 = piVar1[5];
      if (uVar2 < uVar6) {
        FUN_0002cfc0(piVar7);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
      if (uVar6 != 0) {
        uVar2 = uVar2 - 1;
        piVar1[4] = uVar2;
        piVar1[5] = uVar6 - 1;
      }
    }
    if (uVar2 == 0) {
      if ((*piVar9 == 2) && (piVar3 = *(int **)(iVar5 + 0x60), piVar3 != (int *)0x0)) {
        if (piVar9 == piVar3) {
          *(int *)(iVar5 + 0x60) = piVar9[5];
        }
        else {
          do {
            piVar4 = piVar3;
            piVar3 = (int *)piVar4[5];
            if (piVar3 == (int *)0x0) goto LAB_0002d272;
          } while (piVar9 != piVar3);
          piVar4[5] = piVar9[5];
        }
      }
LAB_0002d272:
      FUN_00029ab8(iVar5,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar10 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar10);
    *piVar7 = 0;
    if (iVar5 < 0) {
      FUN_00025a80(piVar7);
    }
  }
  return;
}
