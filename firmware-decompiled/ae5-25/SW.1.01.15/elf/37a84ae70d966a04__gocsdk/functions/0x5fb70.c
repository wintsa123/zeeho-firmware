// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f894、FUN_0005f9b0、FUN_0005f930、FUN_0005fa28、__stack_chk_fail，操作全局量 LAB_0005fd24、LAB_0005fc9c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005fb70
// 地址：0x5fb70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0005fb70(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  FUN_0005f894(*param_2,*param_2 + 0xc);
  iVar2 = *param_2;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_50 = extraout_s0;
  local_4c = extraout_s1;
  local_48 = extraout_s2;
  if (2 < (uint)((param_2[1] - iVar2 >> 2) * -0x55555555)) {
    iVar4 = 0xc;
    uVar3 = 2;
    do {
      iVar1 = iVar2 + iVar4;
      iVar4 = iVar4 + 0xc;
      FUN_0005f894(iVar1,iVar2 + iVar4);
      local_44 = extraout_s0_00;
      local_40 = extraout_s1_00;
      local_3c = extraout_s2_00;
      iVar2 = FUN_0005f9b0(&local_50,&local_44);
      if (iVar2 == 0) {
        FUN_0005f930(&local_50,&local_44);
        iVar2 = *param_2;
        uVar3 = uVar3 + 1;
        local_38 = extraout_s0_01;
        local_34 = extraout_s1_01;
        local_30 = extraout_s2_01;
        if ((uint)((param_2[1] - iVar2 >> 2) * -0x55555555) <= uVar3) goto LAB_0005fd24;
        iVar4 = uVar3 * 0xc;
        goto LAB_0005fc9c;
      }
      iVar2 = *param_2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((param_2[1] - iVar2 >> 2) * -0x55555555));
  }
LAB_0005fccc:
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  goto LAB_0005fce4;
  while( true ) {
    iVar2 = *param_2;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 0xc;
    if ((uint)((param_2[1] - iVar2 >> 2) * -0x55555555) <= uVar3) break;
LAB_0005fc9c:
    FUN_0005f894(iVar2 + iVar4 + -0xc,iVar2 + iVar4);
    local_44 = extraout_s0_02;
    local_40 = extraout_s1_02;
    local_3c = extraout_s2_02;
    iVar2 = FUN_0005fa28(&local_38,&local_44);
    if (iVar2 == 0) goto LAB_0005fccc;
  }
LAB_0005fd24:
  *(undefined1 *)(param_1 + 3) = 1;
  *param_1 = local_38;
  param_1[1] = local_34;
  param_1[2] = local_30;
LAB_0005fce4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
