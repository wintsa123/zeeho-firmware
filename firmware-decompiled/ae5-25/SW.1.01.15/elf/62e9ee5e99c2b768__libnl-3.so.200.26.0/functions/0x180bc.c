// 功能：实现 nl_cache_get_first：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_cache_get_first
// 地址：0x180bc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_get_first(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)*param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)((int *)*param_1 + -3);
  }
  return iVar1;
}
