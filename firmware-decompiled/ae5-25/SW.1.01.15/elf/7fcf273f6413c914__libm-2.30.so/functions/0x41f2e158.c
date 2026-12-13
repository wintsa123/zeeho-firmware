// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// 名称：nextupf64
// 地址：0x41f2e158
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int nextupf64(void)

{
  double in_d0;
  int local_8;
  uint uStack_4;

  uStack_4 = (uint)((ulonglong)in_d0 >> 0x20);
  local_8 = SUB84(in_d0,0);
  if ((uStack_4 & 0x7fffffff) < 0x7ff00000) {
    if (((ulonglong)in_d0 & 0x7fffffff00000000) == 0 && local_8 == 0) {
      return 1;
    }
  }
  else if ((uStack_4 & 0x7fffffff) != 0x7ff00000 || local_8 != 0) {
    return SUB84(in_d0 + in_d0,0);
  }
  if ((longlong)in_d0 < 0) {
    local_8 = local_8 + -1;
  }
  else {
    if (1.79769313486232e+308 < ABS(in_d0)) {
      return local_8;
    }
    local_8 = local_8 + 1;
  }
  return local_8;
}
