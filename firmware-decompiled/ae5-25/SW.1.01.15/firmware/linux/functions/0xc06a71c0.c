// 功能：网络命名空间退出时释放 FIB6 路由表资源：清理各表节点、失效 inetpeer、移除路由并停止 GC 定时器。
// 名称：fib6_net_exit
// 地址：0xc06a71c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06a71de) */

void fib6_net_exit(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  rt6_ifdown(param_1,0);
  del_timer(param_1 + 0x3c4);
  puVar1 = *(undefined4 **)(param_1 + 0x3dc);
  puVar2 = (undefined4 *)*puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    while( true ) {
      puVar3 = (undefined4 *)*puVar2;
      puVar1 = (undefined4 *)puVar2[1];
      *puVar1 = puVar3;
      if (puVar3 == (undefined4 *)0x0) break;
      puVar3[1] = puVar1;
      *puVar2 = 0x100;
      puVar2[1] = 0x200;
      inetpeer_invalidate_tree(puVar2 + 0xc);
      kfree(puVar2);
      puVar2 = puVar3;
    }
    *puVar2 = 0x100;
    puVar2[1] = 0x200;
    inetpeer_invalidate_tree(puVar2 + 0xc);
    kfree(puVar2);
    puVar1 = *(undefined4 **)(param_1 + 0x3dc);
  }
  kfree(puVar1);
  kfree(*(undefined4 *)(param_1 + 0x3c0));
  return;
}
