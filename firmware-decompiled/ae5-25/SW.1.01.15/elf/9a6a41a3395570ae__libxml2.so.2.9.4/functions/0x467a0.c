// 功能：将 param_1 写入 DAT_000f6ecc。
// 名称：xmlSetEntityReferenceFunc
// 地址：0x467a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetEntityReferenceFunc(undefined4 param_1)

{
  DAT_000f6ecc = param_1;
  return;
}
