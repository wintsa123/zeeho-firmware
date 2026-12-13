// 功能：功能未能确认；可见对 seq_puts、seq_put_decimal_ull 的调用。
// 名称：vmstat_show
// 地址：0xc04748ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vmstat_show(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (int)param_2 - *(int *)(param_1 + 0x48) & 0xfffffffc;
  seq_puts(param_1,*(undefined4 *)(&DAT_c06d1b50 + uVar1),(int)&PTR_frag_start_1_c06d1af0 + uVar1,
           param_4,param_4);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,*param_2,0);
  seq_putc(param_1,10);
  return 0;
}
