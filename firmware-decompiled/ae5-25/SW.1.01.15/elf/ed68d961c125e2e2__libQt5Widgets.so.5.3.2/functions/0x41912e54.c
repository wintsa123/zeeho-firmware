// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41912dee、FUN_418e70b8、FUN_4191374c、FUN_419111d0、FUN_4191380c，操作全局量 LAB_41912f8c、LAB_41912f9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41912e54
// 地址：0x41912e54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41912e54(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int local_30;
  int local_2c;

  puVar1 = (undefined4 *)FUN_41912dee();
  piVar2 = (int *)FUN_418e70b8(param_2,0);
  iVar3 = *piVar2;
  puVar4 = (undefined4 *)FUN_418e70b8(param_2,1);
  iVar3 = FUN_4191374c(param_1 + iVar3 * 0x20 + 0x14,*puVar4);
  iVar10 = puVar1[2];
  iVar9 = *(int *)(iVar3 + 0x10);
  FUN_419111d0(&local_30,puVar1);
  if (iVar9 == 1) {
    iVar9 = local_30;
  }
  else {
    iVar9 = local_2c;
  }
  if (iVar10 == iVar9) goto LAB_41912f8c;
  piVar2 = (int *)FUN_418e70b8(param_2,2);
  iVar10 = iVar3 + 0x14;
  iVar9 = *piVar2;
  do {
    iVar9 = iVar9 + -1;
    if (iVar9 < 0) goto LAB_41912f9c;
    iVar5 = FUN_4191380c(iVar10,iVar9);
    iVar6 = FUN_41911276();
  } while (iVar6 != 0);
  piVar2 = (int *)FUN_418e70b8(param_2,2);
  iVar9 = *piVar2;
  do {
    iVar9 = iVar9 + 1;
    iVar6 = FUN_4191342a(iVar10);
    if (iVar6 <= iVar9) goto LAB_41912f9c;
    iVar6 = FUN_41913434(iVar10,iVar9);
    iVar7 = FUN_41911276();
  } while (iVar7 != 0);
  iVar9 = *(int *)(iVar5 + 4);
  iVar10 = *(int *)(iVar6 + 4);
  iVar7 = *(int *)(iVar3 + 0x10);
  FUN_419112ae(&local_30,iVar5);
  if (iVar7 == 1) {
    iVar7 = local_30;
  }
  else {
    iVar7 = local_2c;
  }
  iVar7 = (iVar10 - iVar9) - iVar7;
  FUN_4191336c(iVar5,*(undefined4 *)(iVar3 + 0x10),*(int *)(iVar6 + 4) - *(int *)(iVar5 + 4));
LAB_41912f24:
  if (param_3 != 0) {
    piVar2 = (int *)FUN_418e70b8(param_2,0);
    iVar3 = *piVar2;
    puVar4 = (undefined4 *)FUN_418e70b8(param_2,1);
    iVar3 = FUN_4191374c(param_3 + iVar3 * 0x20 + 0x14,*puVar4);
    piVar2 = (int *)FUN_418e70b8(param_2,2);
    iVar9 = *piVar2;
    do {
      iVar9 = iVar9 + -1;
      if (iVar9 < 0) goto LAB_41912f8c;
      uVar8 = FUN_4191380c(iVar3 + 0x14,iVar9);
      iVar10 = FUN_41911276();
    } while (iVar10 != 0);
    iVar3 = *(int *)(iVar3 + 0x10);
    FUN_419112ae(&local_30,uVar8);
    if (iVar3 != 1) {
      local_30 = local_2c;
    }
    FUN_4191336c(uVar8,iVar3,local_30 + iVar7);
  }
LAB_41912f8c:
  *(undefined1 *)(puVar1 + 4) = 1;
  return *puVar1;
LAB_41912f9c:
  iVar7 = 0;
  goto LAB_41912f24;
}
