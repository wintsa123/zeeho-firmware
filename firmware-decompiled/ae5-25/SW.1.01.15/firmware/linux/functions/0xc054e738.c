// 功能：功能未能确认；可见对 seq_printf、clk_core_get_rate 的调用。
// 名称：clk_dump_subtree
// 地址：0xc054e738
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_dump_subtree(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  seq_printf(param_1,"\"%s\": { ",*param_2);
  seq_printf(param_1,"\"enable_count\": %d,",param_2[0xf]);
  seq_printf(param_1,"\"prepare_count\": %d,",param_2[0x10]);
  uVar1 = clk_core_get_rate(param_2);
  seq_printf(param_1,"\"rate\": %lu,",uVar1);
  uVar1 = clk_core_get_accuracy(param_2);
  seq_printf(param_1,"\"accuracy\": %lu,",uVar1);
  uVar1 = clk_core_get_phase(param_2);
  seq_printf(param_1,"\"phase\": %d",uVar1);
  if ((param_2[0x15] != 0) && (iVar2 = param_2[0x15] + -0x58, iVar2 != 0)) {
    do {
      seq_printf(param_1,&DAT_c076502c);
      clk_dump_subtree(param_1,iVar2,param_3 + 1);
      if (*(int *)(iVar2 + 0x58) == 0) break;
      iVar2 = *(int *)(iVar2 + 0x58) + -0x58;
    } while (iVar2 != 0);
  }
  seq_printf(param_1,&DAT_c0763b78);
  return;
}
