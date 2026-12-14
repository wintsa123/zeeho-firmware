// 功能：实现 rtnl_tc_unregister：清理、释放相关资源或注销对象；读写参数对象字段。
// 名称：rtnl_tc_unregister
// 地址：0x4bf64
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_unregister(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 0x2c);
  piVar2 = *(int **)(param_1 + 0x30);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  return;
}
