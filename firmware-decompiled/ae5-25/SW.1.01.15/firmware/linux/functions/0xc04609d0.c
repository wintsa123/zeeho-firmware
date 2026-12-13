// 功能：功能未能确认；可见对 devres_alloc_node、memremap 的调用。
// 名称：devm_memremap
// 地址：0xc04609d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_memremap(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)devres_alloc_node(0xc04608bd,4,0x24000c0,0xffffffff);
  if (piVar1 == (int *)0x0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = memremap(param_2,param_3,param_4);
    if (iVar2 == 0) {
      devres_free(piVar1);
      return -6;
    }
    *piVar1 = iVar2;
    devres_add(param_1,piVar1);
  }
  return iVar2;
}
