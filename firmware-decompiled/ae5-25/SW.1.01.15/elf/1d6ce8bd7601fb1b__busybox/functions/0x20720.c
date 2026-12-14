// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090396、FUN_00081074、FUN_0008603c、FUN_000908cc、FUN_00097514，使用字符串 "{}"，并访问全局量 LAB_0002079e，根据条件分支处理。
// 名称：FUN_00020720
// 地址：0x20720
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00020720(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_34;
  int local_30 [3];

  iVar8 = 0;
  iVar1 = -((*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18)) * 4 + 0xbU & 0xfffffff8);
  puVar7 = (undefined4 *)((int)local_30 + iVar1);
  local_30[0] = param_2;
  do {
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x10) <= iVar8) {
      *puVar7 = 0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      iVar8 = FUN_00090396((int)local_30 + iVar1);
      if (iVar8 < 0) {
        FUN_00081074(*(undefined4 *)((int)local_30 + iVar1));
      }
      piVar6 = (int *)((int)local_30 + iVar1 + -4);
      while( true ) {
        piVar6 = piVar6 + 1;
        if (*piVar6 == 0) break;
        FUN_0008603c();
      }
      return iVar8 == 0;
    }
    uVar9 = *(undefined4 *)(*(int *)(param_1 + 8) + iVar8 * 4);
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + iVar8 * 4);
    if (puVar4 == (undefined4 *)0x0) {
      uVar9 = FUN_000908cc(uVar9,iVar3,"{}",local_30[0]);
LAB_0002079e:
      puVar4 = puVar7 + 1;
      *puVar7 = uVar9;
    }
    else {
      puVar4 = puVar7;
      if (iVar3 == 0) {
        uVar9 = FUN_00097514(uVar9);
        goto LAB_0002079e;
      }
      while( true ) {
        local_30[1] = (int)puVar4 - (int)puVar7;
        if (*(int *)(*(int *)(param_1 + 0x14) + local_30[1]) == 0) break;
        uVar2 = FUN_000908cc(uVar9,1,"{}");
        iVar3 = local_30[1];
        iVar5 = *(int *)(param_1 + 0x14);
        *puVar4 = uVar2;
        FUN_0008603c(*(undefined4 *)(iVar5 + iVar3));
        puVar4 = puVar4 + 1;
      }
    }
    iVar8 = iVar8 + 1;
    puVar7 = puVar4;
  } while( true );
}
