// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4640、FUN_ram_02e4433c、FUN_ram_02da4d94，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02da4dd6
// 地址：0x2da4dd6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4dd6(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_gp;
  char local_31;

  if (param_2 == 0) {
    if (*(int *)(unaff_gp + -0x1e084) == 0) {
      return 2;
    }
    iVar5 = *(int *)(unaff_gp + 0x1a0a4);
    if (*(int *)(unaff_gp + 0x1a0a0) != 0xff) {
      *(int *)(unaff_gp + 0x1af90) = *(int *)(unaff_gp + 0x1a0a0);
      *(int *)(unaff_gp + 0x1af98) = iVar5;
      while ((1 < *(uint *)(unaff_gp + -0x1e084) &&
             (iVar4 = *(int *)(unaff_gp + 0x1a0a0 + (*(uint *)(unaff_gp + -0x1e084) - 1) * 4),
             iVar4 != 0xff))) {
        if (iVar4 == iVar5) {
          *(undefined4 *)(unaff_gp + 0x1af98) = 0xff;
        }
        *(int *)(unaff_gp + 0x1af9c) = iVar4;
        FUN_ram_02da4640(0);
      }
      return 0;
    }
  }
  else if ((param_2 == 1) || (param_2 == 8)) {
    if (*(int *)(unaff_gp + -0x1e0ac) == 0) {
      return 2;
    }
    iVar5 = *(int *)(unaff_gp + 0x19e94);
    if (*(int *)(unaff_gp + 0x19e90) != 0xff) {
      *(int *)(unaff_gp + 0x190e0) = *(int *)(unaff_gp + 0x19e90);
      *(int *)(unaff_gp + 0x190e8) = iVar5;
      while( true ) {
        if (*(uint *)(unaff_gp + -0x1e0ac) < 3) {
          return 0;
        }
        iVar4 = *(int *)(unaff_gp + 0x19e90 + (*(uint *)(unaff_gp + -0x1e0ac) - 1) * 4);
        if (iVar4 == 0xff) break;
        if (iVar4 == iVar5) {
          *(undefined4 *)(unaff_gp + 0x190e8) = 0xff;
        }
        *(int *)(unaff_gp + 0x190ec) = iVar4;
        FUN_ram_02da4640(param_2);
      }
      return 0;
    }
  }
  else {
    uVar6 = param_2 - 2U & 0xff;
    if (uVar6 < 2) {
      local_31 = '\0';
      if (*(int *)(unaff_gp + -0x1e098 + uVar6 * 4) == 0) {
        return 2;
      }
      FUN_ram_02e4433c(&local_31);
      iVar5 = unaff_gp + 0x19140;
      if ((local_31 == '\0') || (param_1 != 0)) {
        iVar3 = *(int *)(iVar5 + uVar6 * 0x10);
        uVar7 = 1;
        iVar4 = iVar3;
      }
      else {
        piVar1 = (int *)(iVar5 + uVar6 * 0x10);
        uVar7 = 2;
        iVar3 = *piVar1;
        iVar4 = piVar1[1];
      }
      if (iVar3 != 0xff) {
        FUN_ram_02da4d94(0,iVar3,param_2);
        FUN_ram_02da4d94(2,iVar4,param_2);
        while( true ) {
          uVar2 = *(uint *)(unaff_gp + -0x1e098 + uVar6 * 4);
          if (uVar2 <= uVar7) {
            return 0;
          }
          iVar3 = *(int *)(iVar5 + (uVar2 + uVar6 * 4 + -1) * 4);
          if (iVar3 == 0xff) break;
          if (iVar3 == iVar4) {
            FUN_ram_02da4d94(2,0xff,param_2);
          }
          FUN_ram_02da4d94(3,iVar3,param_2);
          FUN_ram_02da4640(param_2);
        }
        return 0;
      }
    }
  }
  return 7;
}
