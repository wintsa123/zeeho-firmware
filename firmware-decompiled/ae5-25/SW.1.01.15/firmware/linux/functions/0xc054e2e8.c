// 功能：功能未能确认；时钟框架的禁用路径（clk_disable_unused），调用 clk_prepare_lock、clk_disable_unused_subtree、clk_prepare_unlock。
// 名称：clk_disable_unused
// 地址：0xc054e2e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 clk_disable_unused(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (DAT_c0848174 != '\0') {
    printk(&DAT_c0763ab4);
    return 0;
  }
  clk_prepare_lock();
  piVar1 = _DAT_c0848198;
  if (_DAT_c0848198 == (int *)0x0) {
    if (_DAT_c0848178 == (int *)0x0) goto LAB_c054e354;
LAB_c054e316:
    piVar1 = _DAT_c0848178 + -0x16;
    if (piVar1 != (int *)0x0) {
      do {
        clk_disable_unused_subtree(piVar1);
        if (piVar1[0x16] == 0) break;
        piVar1 = (int *)(piVar1[0x16] + -0x58);
      } while (piVar1 != (int *)0x0);
      piVar2 = _DAT_c0848198;
      piVar3 = _DAT_c0848178;
      if (_DAT_c0848198 != (int *)0x0) goto LAB_c054e330;
      goto joined_r0xc054e342;
    }
    if (_DAT_c0848198 == (int *)0x0) {
LAB_c054e354:
      clk_prepare_unlock();
      return 0;
    }
    piVar1 = _DAT_c0848198 + -0x16;
    if (piVar1 == (int *)0x0) {
      piVar3 = _DAT_c0848178;
      goto LAB_c054e344;
    }
  }
  else {
    do {
      if (piVar1 + -0x16 == (int *)0x0) break;
      clk_disable_unused_subtree(piVar1 + -0x16);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    if (_DAT_c0848178 != (int *)0x0) goto LAB_c054e316;
    if ((_DAT_c0848198 == (int *)0x0) || (piVar1 = _DAT_c0848198 + -0x16, piVar1 == (int *)0x0))
    goto LAB_c054e354;
  }
  do {
    clk_unprepare_unused_subtree(piVar1);
    piVar2 = (int *)piVar1[0x16];
    piVar3 = _DAT_c0848178;
    if ((int *)piVar1[0x16] == (int *)0x0) break;
LAB_c054e330:
    piVar1 = piVar2 + -0x16;
    piVar3 = _DAT_c0848178;
  } while (piVar1 != (int *)0x0);
joined_r0xc054e342:
  do {
    if (piVar3 == (int *)0x0) goto LAB_c054e354;
LAB_c054e344:
    if (piVar3 + -0x16 == (int *)0x0) goto LAB_c054e354;
    clk_unprepare_unused_subtree(piVar3 + -0x16);
    piVar3 = (int *)*piVar3;
  } while( true );
}
