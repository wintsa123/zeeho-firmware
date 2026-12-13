// 功能：将 *param_1 | param_2 写入 *param_1。
// 名称：TS_VERIFY_CTX_add_flags
// 地址：0x154a3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_VERIFY_CTX_add_flags(uint *param_1,uint param_2)

{
  *param_1 = *param_1 | param_2;
  return;
}
