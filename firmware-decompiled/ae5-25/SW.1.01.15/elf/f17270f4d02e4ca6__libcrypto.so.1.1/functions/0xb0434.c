// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_000b0434
// 地址：0xb0434
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000b0434(void)

{
  return *(undefined4 *)(DSA_get_default_method + _FUN_000b0440 + 6);
}
