// 功能：FIB6 netlink dump 节点回调，调用 rt6_dump_route 将路由写入响应。
// 名称：fib6_dump_node
// 地址：0xc06a7198
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib6_dump_node(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  while( true ) {
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
    iVar1 = rt6_dump_route(iVar2,*(undefined4 *)(param_1 + 0x28));
    if (iVar1 < 0) break;
    iVar2 = *(int *)(iVar2 + 0x50);
  }
  *(int *)(param_1 + 0x10) = iVar2;
  return 1;
}
