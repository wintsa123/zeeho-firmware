// 功能：通过过程链接表转发对 core_sha256_free 的调用。
// 名称：core_sha256_free
// 地址：0x19f60
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sha256_free(void)

{
  core_sha256_free();
  return;
}
