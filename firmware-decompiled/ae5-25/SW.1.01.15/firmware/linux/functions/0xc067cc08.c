// 功能：功能未能确认；可见对 rtnl_lock、fib_table_flush 的调用。
// 名称：ip_fib_net_exit
// 地址：0xc067cc08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067cc34) */

void ip_fib_net_exit(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;

  rtnl_lock();
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  iVar4 = 0x3fc;
  do {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14c) + iVar4);
    if (puVar2 != (undefined4 *)0x0) {
      while( true ) {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = (undefined4 *)puVar2[1];
        *puVar1 = puVar3;
        if (puVar3 == (undefined4 *)0x0) break;
        puVar3[1] = puVar1;
        *puVar2 = 0x100;
        puVar2[1] = 0x200;
        fib_table_flush(param_1,puVar2,1);
        fib_free_table(puVar2);
        puVar2 = puVar3;
      }
      *puVar2 = 0x100;
      puVar2[1] = 0x200;
      fib_table_flush(param_1,puVar2,1);
      fib_free_table(puVar2);
    }
    bVar5 = iVar4 != 0;
    iVar4 = iVar4 + -4;
  } while (bVar5);
  fib4_rules_exit(param_1);
  rtnl_unlock();
  kfree(*(undefined4 *)(param_1 + 0x14c));
  return;
}
