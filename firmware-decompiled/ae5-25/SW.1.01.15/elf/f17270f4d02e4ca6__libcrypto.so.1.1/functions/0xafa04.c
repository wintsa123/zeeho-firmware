// 功能：读取并返回 param_1 偏移 0x30 处的字段。
// 名称：DSA_get0_engine
// 地址：0xafa04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 DSA_get0_engine(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}
