// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：NAMING_AUTHORITY_get0_authorityURL
// 地址：0x1679d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 NAMING_AUTHORITY_get0_authorityURL(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
