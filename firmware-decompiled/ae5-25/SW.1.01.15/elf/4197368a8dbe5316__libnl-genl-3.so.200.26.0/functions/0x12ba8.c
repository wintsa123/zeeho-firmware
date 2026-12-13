// 功能：功能未能确认；可见对 nl_cache_mngt_unregister 的调用。
// 名称：genl_unregister
// 地址：0x12ba8
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 genl_unregister(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return 0;
  }
  nl_cache_mngt_unregister();
  iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0x18);
  piVar2 = *(int **)(*(int *)(param_1 + 0x58) + 0x1c);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  return 0;
}
