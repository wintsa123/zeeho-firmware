// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：inet_hash_remove
// 地址：0xc0677b5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_hash_remove(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x84);
    dump_stack();
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    iVar1 = *param_1;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    param_1[1] = 0;
  }
  return;
}
