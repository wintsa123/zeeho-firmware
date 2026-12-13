// 功能：功能未能确认；可见对 nla_len、nla_data 的调用。
// 名称：nla_memcpy
// 地址：0x175e8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

size_t nla_memcpy(void *param_1,int param_2,size_t param_3)

{
  size_t sVar1;
  void *__src;
  size_t __n;

  __n = 0;
  if (param_2 != 0) {
    sVar1 = nla_len(param_2);
    __n = param_3;
    if ((int)sVar1 <= (int)param_3) {
      __n = sVar1;
    }
    __src = (void *)nla_data(param_2);
    memcpy(param_1,__src,__n);
  }
  return __n;
}
