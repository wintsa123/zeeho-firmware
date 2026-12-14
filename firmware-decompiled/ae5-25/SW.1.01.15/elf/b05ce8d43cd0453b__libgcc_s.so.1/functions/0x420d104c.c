// 功能：实现 __aeabi_fcmplt：处理相关业务逻辑；调用 __aeabi_cfcmple，返回处理结果。
// 名称：__aeabi_fcmplt
// 地址：0x420d104c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

bool __aeabi_fcmplt(void)

{
  char in_CY;

  __aeabi_cfcmple();
  return in_CY == '\0';
}
