// 功能：功能未能确认；可见对 sp_clk_get、seq_printf 的调用。
// 名称：sp_clk_proc_show
// 地址：0xc0551204
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sp_clk_proc_show(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;

  iVar2 = 0;
  ppuVar3 = &PTR_s_SYSCLK_c06ec7b0;
  while( true ) {
    iVar1 = sp_clk_get(iVar2);
    if (iVar1 == -1) break;
    seq_printf(param_1,"%-15s %10u\n",*ppuVar3,iVar1,param_4);
    iVar2 = iVar2 + 1;
    ppuVar3 = ppuVar3 + 1;
  }
  return 0;
}
