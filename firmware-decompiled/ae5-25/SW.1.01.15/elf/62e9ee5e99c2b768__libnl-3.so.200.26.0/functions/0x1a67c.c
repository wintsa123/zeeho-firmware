// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：nl_syserr2nlerr
// 地址：0x1a67c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_syserr2nlerr(int param_1)

{
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_1 - 1U < 0x69) {
    return (int)"Attribute max length exceeded"[param_1 + 0x1f];
  }
  return 1;
}
