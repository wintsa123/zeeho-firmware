// 功能：实现 nl_data_cmp：处理相关业务逻辑；调用 nl_data_get、nl_data_get_size、memcmp，根据条件分支处理，返回处理结果。
// 名称：nl_data_cmp
// 地址：0x1a5c8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_data_cmp(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  void *__s1;
  void *__s2;
  size_t __n;

  __s1 = (void *)nl_data_get();
  __s2 = (void *)nl_data_get(param_2);
  if (__s1 == (void *)0x0 || __s2 == (void *)0x0) {
    return -1;
  }
  __n = nl_data_get_size(param_1);
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}
