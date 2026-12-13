// 功能：功能未能确认；可见对 mmiocpy、__memzero 的调用。
// 名称：nla_memcpy
// 地址：0xc0544514
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t nla_memcpy(void *param_1,ushort *param_2,size_t param_3)

{
  size_t __n;

  __n = *param_2 - 4;
  if ((int)param_3 <= (int)(*param_2 - 4)) {
    __n = param_3;
  }
  mmiocpy(param_1,param_2 + 2,__n);
  if (((int)__n < (int)param_3) && (param_3 != __n)) {
    __memzero((int)param_1 + __n);
    return __n;
  }
  return __n;
}
