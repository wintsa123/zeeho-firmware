// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：__dev_getfirstbyhwtype
// 地址：0xc06241b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __dev_getfirstbyhwtype(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x3a2);
    dump_stack();
  }
  piVar2 = *(int **)(param_1 + 0xa0);
  while( true ) {
    if ((int *)(param_1 + 0xa0) == piVar2) {
      return 0;
    }
    if (*(ushort *)(piVar2 + 0x48) == param_2) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)(piVar2 + -0xd);
}
