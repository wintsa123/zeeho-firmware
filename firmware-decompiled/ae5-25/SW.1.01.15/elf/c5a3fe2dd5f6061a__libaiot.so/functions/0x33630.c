// 功能：按字节填充内存（memset）。
// 名称：core_sha256_init
// 地址：0x33630
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sha256_init(void *param_1)

{
  memset(param_1,0,0x6c);
  return;
}
