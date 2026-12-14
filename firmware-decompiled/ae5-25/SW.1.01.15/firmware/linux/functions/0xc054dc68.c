// 功能：计算时钟变更后的目标速率：校验 core 指针后读取 rate 上下限，按 clk_hw_ops->determine_rate 或 round_rate 在范围内求最接近目标值的新速率（越界或失败返回 0）；若父指针或速率变化且存在 CLK_SET_RATE_PARENT 标志，则递归计算父时钟新速率并在时钟已启用时校验改父/变频约束；确认新父索引后调用 clk_calc_subtree 保存整棵子树的新速率与父指针，返回用于提交的目标速率。
// 名称：clk_calc_new_rates
// 地址：0xc054dc68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_calc_new_rates(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  int *piStack_24;

  iStack_40 = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0xfffff000 < param_1) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  uVar2 = param_1;
  if (iVar5 == 0) {
    clk_core_get_boundaries(param_1,&uStack_3c,&uStack_38);
    pcVar4 = *(code **)(*(int *)(param_1 + 4) + 0x28);
    if (pcVar4 == (code *)0x0) {
      pcVar4 = *(code **)(*(int *)(param_1 + 4) + 0x24);
      if (pcVar4 == (code *)0x0) {
LAB_c054dd7a:
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x20);
        return 0;
      }
      goto LAB_c054dd4c;
    }
    uStack_30 = uStack_3c;
    uStack_2c = uStack_38;
    iStack_28 = 0;
    piStack_24 = (int *)0x0;
LAB_c054dcac:
    uStack_34 = param_2;
    iVar1 = (*pcVar4)(*(undefined4 *)(param_1 + 8),&uStack_34);
    if (iVar1 < 0) {
      return 0;
    }
    iStack_40 = iStack_28;
    uVar3 = uStack_34;
    if (piStack_24 != (int *)0x0) {
      iVar1 = *piStack_24;
      bVar8 = iVar5 != iVar1;
      iVar5 = iVar1;
      if (((bVar8) && (*(int *)(param_1 + 0x34) << 0x1e < 0)) && (*(int *)(param_1 + 0x40) != 0)) {
        return 0;
      }
      goto LAB_c054dcd0;
    }
    if (((iVar5 != 0) && (*(int *)(param_1 + 0x34) << 0x1e < 0)) && (*(int *)(param_1 + 0x40) != 0))
    {
      return 0;
    }
  }
  else {
    iStack_40 = *(int *)(iVar5 + 0x20);
    clk_core_get_boundaries(param_1,&uStack_3c,&uStack_38);
    pcVar4 = *(code **)(*(int *)(param_1 + 4) + 0x28);
    if (pcVar4 != (code *)0x0) {
      uStack_2c = uStack_38;
      iStack_28 = *(int *)(iVar5 + 0x20);
      piStack_24 = *(int **)(iVar5 + 8);
      uStack_30 = uStack_3c;
      goto LAB_c054dcac;
    }
    pcVar4 = *(code **)(*(int *)(param_1 + 4) + 0x24);
    if (pcVar4 == (code *)0x0) {
      if (-1 < *(int *)(param_1 + 0x34) << 0x1d) goto LAB_c054dd7a;
      uVar2 = clk_calc_new_rates(iVar5,param_2);
      uVar3 = *(uint *)(iVar5 + 0x28);
      uVar7 = 0;
      goto LAB_c054dcfc;
    }
LAB_c054dd4c:
    uVar3 = (*pcVar4)(*(undefined4 *)(param_1 + 8),param_2,&iStack_40);
    if ((int)uVar3 < 0) {
      return 0;
    }
    if (uVar3 < uStack_3c) {
      return 0;
    }
    if (uStack_38 < uVar3) {
      return 0;
    }
LAB_c054dcd0:
    if (iVar5 != 0) {
      if (*(byte *)(param_1 + 0x1c) < 2) {
        uVar7 = 0;
      }
      else {
        uVar6 = 0;
        while( true ) {
          uVar7 = uVar6 & 0xff;
          uVar6 = uVar6 + 1;
          iVar1 = clk_core_get_parent_by_index(param_1,uVar7);
          if (iVar5 == iVar1) break;
          if ((int)(uint)*(byte *)(param_1 + 0x1c) <= (int)uVar6) {
            return 0;
          }
        }
      }
      if ((*(int *)(param_1 + 0x34) << 0x1d < 0) && (*(int *)(iVar5 + 0x20) != iStack_40)) {
        uVar2 = clk_calc_new_rates(iVar5);
      }
      goto LAB_c054dcfc;
    }
  }
  uVar7 = 0;
  iVar5 = 0;
LAB_c054dcfc:
  clk_calc_subtree(param_1,uVar3,iVar5,uVar7);
  return uVar2;
}
