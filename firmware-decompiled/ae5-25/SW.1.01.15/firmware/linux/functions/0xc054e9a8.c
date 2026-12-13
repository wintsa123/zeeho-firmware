// 功能：功能未能确认；时钟框架的设置路径（clk_core_set_parent.part.0），调用 clk_prepare_lock、clk_core_get_parent_by_index、__clk_speculate_rates。
// 名称：clk_core_set_parent.part.0
// 地址：0xc054e9a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int clk_core_set_parent_part_0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  clk_prepare_lock();
  if (*(int *)(param_1 + 0x10) == param_2) {
    iVar4 = 0;
  }
  else if (((*(byte *)(param_1 + 0x1c) < 2) ||
           (iVar4 = -0x26, *(int *)(*(int *)(param_1 + 4) + 0x2c) != 0)) &&
          ((-1 < *(int *)(param_1 + 0x34) << 0x1e || (iVar4 = -0x10, *(int *)(param_1 + 0x40) == 0))
          )) {
    if (param_2 != 0) {
      uVar5 = 0;
      if (*(byte *)(param_1 + 0x1c) != 0) {
        do {
          uVar6 = uVar5 & 0xff;
          uVar5 = uVar5 + 1;
          iVar4 = clk_core_get_parent_by_index(param_1,uVar6);
          if (param_2 == iVar4) {
            iVar4 = __clk_speculate_rates(param_1,*(undefined4 *)(param_2 + 0x20));
            if (iVar4 << 0x10 < 0) goto LAB_c054ea40;
            uVar1 = __clk_set_parent_before(param_1,param_2);
            pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x2c);
            if ((pcVar3 != (code *)0x0) &&
               (iVar4 = (*pcVar3)(*(undefined4 *)(param_1 + 8),uVar6), iVar4 != 0)) {
              uVar2 = clk_enable_lock();
              clk_reparent(param_1,uVar1);
              clk_enable_unlock(uVar2);
              __clk_set_parent_after(param_1,uVar1,param_2);
              __clk_recalc_rates(param_1,4);
              clk_prepare_unlock();
              return iVar4;
            }
            goto LAB_c054ea26;
          }
        } while ((int)uVar5 < (int)(uint)*(byte *)(param_1 + 0x1c));
      }
      clk_prepare_unlock();
      return -0x16;
    }
    iVar4 = __clk_speculate_rates(param_1,0);
    if (-1 < iVar4 << 0x10) {
      uVar1 = __clk_set_parent_before(param_1,0);
LAB_c054ea26:
      iVar4 = 0;
      __clk_set_parent_after(param_1,param_2,uVar1);
      __clk_recalc_rates(param_1,2);
      __clk_recalc_accuracies(param_1);
    }
  }
LAB_c054ea40:
  clk_prepare_unlock();
  return iVar4;
}
