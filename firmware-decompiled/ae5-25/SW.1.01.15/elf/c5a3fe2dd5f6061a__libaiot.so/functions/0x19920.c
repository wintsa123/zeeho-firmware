// 功能：通过过程链接表转发对 core_diag 的调用。
// 名称：core_diag
// 地址：0x19920
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_diag(void)

{
  core_diag();
  return;
}
