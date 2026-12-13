// 功能：功能未能确认；时钟框架的变更路径（clk_change_rate），调用 clk_core_prepare_enable、clk_core_prepare、clk_enable_lock。
// 名称：clk_change_rate
// 地址：0xc054e3d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_change_rate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;

  do {
    iVar5 = *(int *)(param_1 + 0x2c);
    iVar7 = *(int *)(param_1 + 0x20);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_1 + 0x10);
      uVar6 = 0;
      if (iVar5 != 0) {
        uVar6 = *(undefined4 *)(iVar5 + 0x20);
      }
      iVar4 = *(int *)(param_1 + 0x34);
      if (iVar4 << 0x15 < 0) goto LAB_c054e4b6;
joined_r0xc054e492:
      if (iVar4 << 0x13 < 0) {
        clk_core_prepare_enable(iVar5);
      }
      iVar4 = *(int *)(param_1 + 4);
      if (*(code **)(iVar4 + 0x34) != (code *)0x0) {
        (**(code **)(iVar4 + 0x34))
                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),uVar6,iVar4,param_4)
        ;
LAB_c054e42e:
        iVar4 = *(int *)(param_1 + 4);
      }
    }
    else {
      uVar6 = *(undefined4 *)(iVar5 + 0x20);
      if (*(int *)(param_1 + 0x34) << 0x15 < 0) {
LAB_c054e4b6:
        clk_core_prepare(param_1);
        uVar2 = clk_enable_lock();
        clk_core_enable(param_1);
        clk_enable_unlock(uVar2);
        iVar4 = *(int *)(param_1 + 0x2c);
        if (iVar4 == 0) {
          iVar4 = *(int *)(param_1 + 0x34);
          goto joined_r0xc054e492;
        }
      }
      else {
        iVar4 = iVar5;
      }
      if (*(int *)(param_1 + 0x10) == iVar4) {
        iVar4 = *(int *)(param_1 + 0x34);
        goto joined_r0xc054e492;
      }
      uVar2 = __clk_set_parent_before(param_1,iVar4);
      pcVar8 = *(code **)(*(int *)(param_1 + 4) + 0x38);
      if (pcVar8 == (code *)0x0) {
        pcVar8 = *(code **)(*(int *)(param_1 + 4) + 0x2c);
        if (pcVar8 != (code *)0x0) {
          (*pcVar8)(*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x1d));
        }
        __clk_set_parent_after(param_1,*(undefined4 *)(param_1 + 0x2c),uVar2);
        iVar4 = *(int *)(param_1 + 0x34);
        goto joined_r0xc054e492;
      }
      (*pcVar8)(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),uVar6,
                *(undefined1 *)(param_1 + 0x1d));
      __clk_set_parent_after(param_1,*(undefined4 *)(param_1 + 0x2c),uVar2);
      if (-1 < *(int *)(param_1 + 0x34) << 0x13) goto LAB_c054e42e;
      clk_core_prepare_enable(iVar5);
      iVar4 = *(int *)(param_1 + 4);
    }
    if (*(code **)(iVar4 + 0x20) != (code *)0x0) {
      uVar6 = (**(code **)(iVar4 + 0x20))(*(undefined4 *)(param_1 + 8),uVar6);
    }
    iVar4 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x20) = uVar6;
    if (iVar4 << 0x15 < 0) {
      uVar6 = clk_enable_lock();
      clk_core_disable(param_1);
      clk_enable_unlock(uVar6);
      clk_core_unprepare(param_1);
      iVar4 = *(int *)(param_1 + 0x34);
    }
    if (iVar4 << 0x13 < 0) {
      clk_core_disable_unprepare(iVar5);
    }
    if ((*(int *)(param_1 + 100) != 0) && (*(int *)(param_1 + 0x20) != iVar7)) {
      __clk_notify(param_1,2,iVar7);
    }
    if (*(int *)(param_1 + 0x34) << 0x16 < 0) {
      clk_calc_new_rates(param_1,*(undefined4 *)(param_1 + 0x28));
    }
    piVar3 = *(int **)(param_1 + 0x54);
    while ((piVar3 != (int *)0x0 && (piVar3 != (int *)0x58))) {
      piVar1 = piVar3 + -0xb;
      piVar3 = (int *)*piVar3;
      if (*piVar1 == param_1 || *piVar1 == 0) {
        clk_change_rate();
      }
    }
    param_1 = *(int *)(param_1 + 0x30);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}
