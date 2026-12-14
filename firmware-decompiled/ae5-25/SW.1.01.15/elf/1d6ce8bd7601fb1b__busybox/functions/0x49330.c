// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_000492f0、FUN_000242f0、FUN_000812cc、FUN_000902da，使用字符串 "^+mprfobi"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00049330
// 地址：0x49330
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00049330(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_r8;
  char *pcVar9;
  undefined4 local_3c [7];

  uVar1 = FUN_000911d4(param_2,"^+mprfobi");
  if ((int)(uVar1 << 0x1f) < 0) {
    FUN_000492f0(0);
    FUN_000492f0(1);
    FUN_000492f0(2);
    FUN_000492f0(3);
    FUN_000492f0(5);
    uVar1 = FUN_000242f0(0);
  }
  if ((uVar1 & 8) == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
  if ((uVar1 & 0x10) != 0) {
    uVar6 = 0;
  }
  iVar7 = *(int *)(param_2 + DAT_000d91f4 * 4);
  if ((uVar1 & 0x20) != 0) {
    uVar6 = 3;
  }
  param_2 = param_2 + DAT_000d91f4 * 4;
  if ((uVar1 & 0x40) != 0) {
    uVar6 = 5;
  }
  if (iVar7 != 0) goto LAB_0004939c;
  do {
    uVar1 = FUN_000812cc();
LAB_0004939c:
    iVar5 = *(int *)(param_2 + 4);
    if ((uVar1 & 2) != 0) {
      iVar8 = iVar7;
      if (iVar5 != 0) {
        iVar8 = iVar5;
        unaff_r8 = iVar7;
      }
      iVar7 = unaff_r8;
      pcVar9 = "current";
      uVar2 = FUN_000902da(iVar8,1,0x7fffffff);
      goto LAB_000493c2;
    }
  } while (iVar5 == 0);
  pcVar9 = "current";
  uVar2 = 0;
  do {
    uVar3 = FUN_0009be74(uVar6);
    uVar4 = FUN_0009be66(uVar6);
    local_3c[0] = FUN_0009031e(iVar7,0,uVar3,uVar4);
    iVar5 = FUN_0009be92(uVar2,uVar6,local_3c);
    if (iVar5 < 0) {
      uVar6 = 0x73;
LAB_000493d0:
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t %cet pid %d\'s policy",uVar6,uVar2);
    }
    if (*(int *)(param_2 + 4) != 0) {
      FUN_000245a8((int *)(param_2 + 4));
      return;
    }
LAB_000493c2:
    iVar5 = FUN_0009be8a(uVar2);
    if (iVar5 < 0) {
      uVar6 = 0x67;
      goto LAB_000493d0;
    }
    FUN_0008a950("pid %d\'s %s scheduling policy: %s\n",uVar2,pcVar9,"SCHED_OTHER" + iVar5 * 0xc);
    iVar5 = FUN_0009be82(uVar2,local_3c);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t get pid %d\'s attributes",uVar2);
    }
    FUN_0008a950("pid %d\'s %s scheduling priority: %d\n",uVar2,pcVar9,local_3c[0]);
    if (*(int *)(param_2 + 4) == 0) {
      return;
    }
    *(undefined4 *)(param_2 + 4) = 0;
    pcVar9 = pcVar9 + 8;
  } while( true );
}
