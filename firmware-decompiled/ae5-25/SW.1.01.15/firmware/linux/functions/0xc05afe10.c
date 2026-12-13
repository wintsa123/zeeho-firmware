// 功能：功能未能确认；NAND的等待路径（nand_wait），调用 _cond_resched、panic_nand_wait_constprop_0、warn_slowpath_null。
// 名称：nand_wait
// 地址：0xc05afe10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nand_wait(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uStack_18;

  uStack_18 = param_4;
  (*DAT_c078d1b4)(0x346dc);
  (**(code **)(param_2 + 0x268))(param_1,0x70,0xffffffff);
  if ((*(uint *)(((uint)&uStack_18 & 0xffffe000) + 4) & 0x1fff00) == 0 && _DAT_c083a4c4 == 0) {
    pcVar2 = *(code **)(param_2 + 0x264);
    if (pcVar2 == (code *)0x0) goto LAB_c05afe8c;
    while (iVar1 = (*pcVar2)(param_1), iVar1 == 0) {
      while( true ) {
        _cond_resched();
        pcVar2 = *(code **)(param_2 + 0x264);
        if (pcVar2 != (code *)0x0) break;
LAB_c05afe8c:
        iVar1 = (**(code **)(param_2 + 0x240))();
        if (iVar1 << 0x19 < 0) goto LAB_c05afe96;
      }
    }
  }
  else {
    panic_nand_wait_constprop_0(param_1,param_2);
  }
LAB_c05afe96:
  iVar1 = (**(code **)(param_2 + 0x240))(param_1);
  if (-1 < iVar1 << 0x19) {
    warn_slowpath_null("drivers/mtd/nand/nand_base.c",0x404);
  }
  return iVar1;
}
