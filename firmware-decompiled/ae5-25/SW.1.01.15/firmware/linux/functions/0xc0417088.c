// 功能：将调用转交给 sprintf。
// 名称：sp_bootup_prot_free_show
// 地址：0xc0417088
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_bootup_prot_free_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%x (%x %x)\n",_DAT_c08362d8,_DAT_c08362d4,1);
  return;
}
