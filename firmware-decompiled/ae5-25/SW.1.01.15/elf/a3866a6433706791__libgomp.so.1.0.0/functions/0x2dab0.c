// 功能：实现 acc_free：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__assert_fail、free、ExclusiveAccess、hasExclusiveAccess，使用字符串 "thr && thr->dev"，并访问全局量 LAB_0002daf2，根据条件分支处理。
// 名称：acc_free
// 地址：0x2dab0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_free(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(int *)((undefined *)0x40 + iVar3) == 0) ||
     (iVar3 = *(int *)(*(int *)((undefined *)0x40 + iVar3) + 4), iVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("thr && thr->dev",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-mem.c"
                  ,0x7f,"acc_free");
  }
  if (*(int *)(iVar3 + 4) << 0x1f < 0) {
    free(param_1);
    return;
  }
  piVar6 = (int *)(iVar3 + 0x58);
  do {
    ExclusiveAccess(piVar6);
    bVar7 = *piVar6 == 0;
    if (!bVar7) goto LAB_0002daf2;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_0002daf2:
  if (!bVar7) {
    FUN_000258e4(piVar6);
  }
  if ((*(int *)(iVar3 + 0x60) == 0) ||
     (piVar1 = (int *)FUN_0002d098(*(int *)(iVar3 + 0x60),param_1,1), piVar1 == (int *)0x0)) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = 0;
    if (iVar4 < 0) {
      FUN_00025a80(piVar6);
    }
  }
  else {
    iVar5 = piVar1[3];
    iVar4 = *(int *)(piVar1[2] + 8);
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
    acc_unmap_data(((*piVar1 + iVar5) - iVar4) + (int)param_1);
  }
  iVar3 = (**(code **)(iVar3 + 0x38))(*(undefined4 *)(iVar3 + 8),param_1);
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("error in freeing device memory in %s","acc_free");
  }
  return;
}
