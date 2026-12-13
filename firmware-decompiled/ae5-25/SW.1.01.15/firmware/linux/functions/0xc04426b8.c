// 功能：注销 irq_proc。
// 名称：unregister_irq_proc
// 地址：0xc04426b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unregister_irq_proc(uint param_1,int param_2)

{
  char acStack_1a [14];

  if ((_DAT_c083fdb4 != 0) && (*(int *)(param_2 + 0x7c) != 0)) {
    remove_proc_entry("spurious");
    sprintf(acStack_1a,"%u",param_1);
    remove_proc_entry(acStack_1a,_DAT_c083fdb4);
  }
  return;
}
