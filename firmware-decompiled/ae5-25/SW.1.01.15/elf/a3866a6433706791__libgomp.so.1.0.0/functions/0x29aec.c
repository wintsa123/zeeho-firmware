// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002b7e8、FUN_00027a64、FUN_00019fd8、FUN_0002b798、FUN_00029ab8，使用字符串 "image unload fail"，并访问全局量 LAB_00029c0a，根据条件分支处理。
// 名称：FUN_00029aec
// 地址：0x29aec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00029aec(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  void *local_4c;
  int local_44;
  int local_40;

  piVar7 = (int *)param_3[2];
  piVar6 = (int *)*param_3;
  iVar4 = param_3[3] - (int)piVar7;
  iVar8 = (int)param_3[1] - (int)piVar6;
  iVar9 = iVar8 >> 2;
  iVar5 = (iVar4 >> 2) - (iVar4 >> 0x1f) >> 1;
  if (iVar9 == 0 && iVar5 == 0) {
    iVar9 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 8));
    if (iVar9 == 0) goto LAB_00029c0a;
    if (iVar4 < 5) {
      return;
    }
    bVar10 = false;
    local_4c = (void *)0x0;
  }
  else {
    if (piVar6 == (int *)param_3[1]) {
      local_44 = *piVar7;
    }
    else {
      local_44 = *piVar6;
    }
    local_40 = local_44 + 1;
    local_4c = (void *)FUN_0002b7e8(param_1 + 0x54,&local_44);
    iVar2 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 8),param_2,param_4);
    if (iVar2 == 0) {
LAB_00029c0a:
      FUN_00027a64(param_1 + 0x58);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("image unload fail");
    }
    if (0 < iVar8) {
      piVar6 = piVar6 + -1;
      iVar8 = 0;
      do {
        piVar6 = piVar6 + 1;
        local_44 = *piVar6;
        iVar8 = iVar8 + 1;
        local_40 = local_44 + 1;
        FUN_0002b798(param_1 + 0x54,&local_44);
      } while (iVar8 < iVar9);
    }
    bVar10 = local_4c != (void *)0x0;
    if (iVar4 < 5) goto LAB_00029be6;
  }
  bVar1 = 0;
  iVar9 = 0;
  do {
    while( true ) {
      local_44 = piVar7[iVar9 * 2];
      local_40 = (piVar7[iVar9 * 2 + 1] & 0x7fffffffU) + local_44;
      if (-1 < piVar7[iVar9 * 2 + 1]) break;
      uVar3 = FUN_0002b7e8();
      iVar9 = iVar9 + 1;
      bVar1 = FUN_00029ab8(param_1,uVar3);
      if (iVar5 <= iVar9) goto LAB_00029bdc;
    }
    iVar9 = iVar9 + 1;
    FUN_0002b798(param_1 + 0x54,&local_44);
  } while (iVar9 < iVar5);
LAB_00029bdc:
  bVar10 = (bool)(bVar10 & (bVar1 ^ 1));
LAB_00029be6:
  if (bVar10 != false) {
    free(*(void **)((int)local_4c + 8));
    free(local_4c);
  }
  return;
}
