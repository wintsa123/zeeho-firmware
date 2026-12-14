// 功能：带设备资源管理的 ioremap：用 devres_alloc_node 注册释放回调，调用 ioremap 映射物理地址；失败时 devres_free 清理并返回 -1，成功则 devres_add 交给设备管理。
// 名称：devm_ioremap
// 地址：0xc053e928
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_ioremap(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)devres_alloc_node(0xc053e921,4,0x24000c0,0xffffffff,param_4);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = ioremap(param_2,param_3);
    if (iVar2 == 0) {
      devres_free(piVar1);
      return 0;
    }
    *piVar1 = iVar2;
    devres_add(param_1,piVar1);
  }
  return iVar2;
}
