// 功能：功能未能确认；可见对 regmap_debugfs_init、devres_alloc_node 的调用。
// 名称：regmap_attach_dev
// 地址：0xc058c578
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_attach_dev(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;

  *(undefined4 *)(param_2 + 0x1c) = param_1;
  regmap_debugfs_init(param_2,*param_3,param_3,param_4,param_4);
  piVar1 = (int *)devres_alloc_node(0xc058c4f1,4,0x24000c0,0xffffffff);
  if (piVar1 == (int *)0x0) {
    regmap_debugfs_exit(param_2);
    return 0xfffffff4;
  }
  *piVar1 = param_2;
  devres_add(param_1,piVar1);
  return 0;
}
