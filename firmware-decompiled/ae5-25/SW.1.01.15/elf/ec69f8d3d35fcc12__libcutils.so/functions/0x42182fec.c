// 功能：通过过程链接表转发对 str_parms_destroy 的调用。
// 名称：str_parms_destroy
// 地址：0x42182fec
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void str_parms_destroy(void)

{
  str_parms_destroy();
  return;
}
