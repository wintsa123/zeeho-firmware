// 功能：通过过程链接表转发对 __internal_endnetgrent 的调用。
// 名称：__internal_endnetgrent
// 地址：0x10c30
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void __internal_endnetgrent(void)

{
  __internal_endnetgrent();
  return;
}
