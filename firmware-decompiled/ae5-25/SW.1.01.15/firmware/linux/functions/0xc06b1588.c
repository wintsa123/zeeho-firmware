// 功能：功能未能确认；可见对 __local_bh_enable_ip、HintPreloadData 的调用。
// 名称：mld_del_delrec
// 地址：0xc06b1588
// 组件：Linux
// 反编译器：Ghidra 12.2

void mld_del_delrec(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int extraout_r2;
  int *piVar5;
  undefined4 uStack_20;

  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    piVar5 = (int *)0x0;
    piVar3 = piVar2;
    while (((*param_2 != *piVar3 || param_2[1] != piVar3[1]) || param_2[2] != piVar3[2]) ||
           piVar3[3] != param_2[3]) {
      piVar2 = (int *)piVar3[5];
      if (piVar2 == (int *)0x0) goto LAB_c06b15e8;
      piVar5 = piVar3;
      piVar3 = piVar2;
    }
    piVar2 = piVar3;
    if (piVar5 == (int *)0x0) {
      *(int *)(param_1 + 0x10) = piVar3[5];
    }
    else {
      piVar5[5] = piVar3[5];
    }
  }
LAB_c06b15e8:
  uStack_20 = param_4;
  __local_bh_enable_ip(0xc06b15e8,0x200);
  iVar4 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) = iVar4;
  if (piVar2 != (int *)0x0) {
    param_2[4] = piVar2[4];
    *(undefined1 *)(param_2 + 9) = *(undefined1 *)(param_1 + 0x14);
    if (param_2[8] == 1) {
      iVar4 = param_2[7];
      param_2[7] = piVar2[7];
      piVar2[7] = iVar4;
      iVar4 = param_2[6];
      param_2[6] = piVar2[6];
      piVar2[6] = iVar4;
      for (piVar5 = (int *)param_2[6]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        *(char *)((int)piVar5 + 0x1e) = (char)param_2[9];
      }
    }
    piVar5 = (int *)(piVar2[4] + 0x74);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      in6_dev_finish_destroy();
    }
    ip6_mc_clear_src(piVar2);
    kfree(piVar2);
    iVar4 = extraout_r2;
  }
  __local_bh_enable_ip(0xc06b1640,0x200,iVar4,uStack_20);
  return;
}
