// 功能：实现 __aeabi_fcmpgt：处理相关业务逻辑；调用 __aeabi_cfrcmple，返回处理结果。
// 名称：__aeabi_fcmpgt
// 地址：0x420d1088
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

bool __aeabi_fcmpgt(void)

{
  char in_CY;

  __aeabi_cfrcmple();
  return in_CY == '\0';
}
