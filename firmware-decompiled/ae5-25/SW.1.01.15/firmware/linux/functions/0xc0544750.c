// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：nla_memcmp
// 地址：0xc0544750
// 组件：Linux
// 反编译器：Ghidra 12.2

void nla_memcmp(ushort *param_1,void *param_2,size_t param_3)

{
  if (*param_1 - 4 == param_3) {
    memcmp(param_1 + 2,param_2,param_3);
    return;
  }
  return;
}
