// 功能：实现 nl_cache_get_next：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_cache_get_next
// 地址：0x180dc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_get_next(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc) + -0xc;
  }
  return iVar1;
}
