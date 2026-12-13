// 功能：功能未能确认；可见对 strlen、nla_len 的调用。
// 名称：nla_strcmp
// 地址：0x1768c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_strcmp(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  void *__s1;

  sVar1 = strlen(param_2);
  sVar2 = nla_len(param_1);
  if (sVar2 == sVar1 + 1) {
    __s1 = (void *)nla_data(param_1);
    memcmp(__s1,param_2,sVar1 + 1);
    return;
  }
  return;
}
