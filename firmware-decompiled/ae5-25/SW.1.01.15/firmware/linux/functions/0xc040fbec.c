// 功能：功能未能确认；可见对 sprintf、printk 的调用。
// 名称：dump_backtrace_stm
// 地址：0xc040fbec
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_backtrace_stm(uint *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint param2;
  char *param0;
  int iVar3;
  bool bVar4;
  char acStack_78 [84];

  param0 = acStack_78;
  param2 = 10;
  iVar3 = 0;
  do {
    puVar1 = param_1;
    if ((int)((param_2 >> (param2 & 0xff)) << 0x1f) < 0) {
      puVar1 = param_1 + -1;
      iVar3 = iVar3 + 1;
      iVar2 = sprintf(param0," r%d:%08x",param2,*param_1);
      param0 = param0 + iVar2;
      if (iVar3 == 6) {
        printk("%s\n",acStack_78);
        iVar3 = 0;
        param0 = acStack_78;
      }
    }
    bVar4 = param2 != 0;
    param2 = param2 - 1;
    param_1 = puVar1;
  } while (bVar4);
  if (param0 != acStack_78) {
    printk("%s\n",acStack_78);
  }
  return;
}
