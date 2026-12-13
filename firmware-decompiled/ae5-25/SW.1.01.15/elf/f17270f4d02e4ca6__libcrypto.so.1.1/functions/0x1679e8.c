// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：NAMING_AUTHORITY_get0_authorityText
// 地址：0x1679e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 NAMING_AUTHORITY_get0_authorityText(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
