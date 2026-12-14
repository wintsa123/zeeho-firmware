// 功能：实现 genl_unregister：清理、释放相关资源或注销对象；调用 nl_cache_mngt_unregister，根据条件分支处理，读写参数对象字段，返回处理结果。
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
