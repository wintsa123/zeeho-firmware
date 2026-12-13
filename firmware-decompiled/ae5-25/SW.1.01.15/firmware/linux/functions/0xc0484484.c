// 功能：功能未能确认；可见对 __pmd_error、coprocessor_moveto 的调用。
// 名称：pmd_clear_bad
// 地址：0xc0484484
// 组件：Linux
// 反编译器：Ghidra 12.2

void pmd_clear_bad(undefined4 *param_1)

{
  undefined4 in_cr7;
  undefined4 in_cr10;

  __pmd_error("mm/pgtable-generic.c",0x21,*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  coprocessor_moveto(0xf,0,1,param_1,in_cr7,in_cr10);
  return;
}
