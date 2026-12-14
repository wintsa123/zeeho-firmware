// 功能：实现 nla_memcmp：处理相关业务逻辑；调用 nla_len、nla_data、memcmp，根据条件分支处理。
// 名称：nla_memcmp
// 地址：0x17668
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_memcmp(undefined4 param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  void *__s1;

  sVar1 = nla_len();
  if (sVar1 == param_3) {
    __s1 = (void *)nla_data(param_1);
    memcmp(__s1,param_2,param_3);
    return;
  }
  return;
}
