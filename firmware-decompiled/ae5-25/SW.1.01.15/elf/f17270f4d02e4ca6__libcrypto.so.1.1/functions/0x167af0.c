// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：PROFESSION_INFO_get0_registrationNumber
// 地址：0x167af0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 PROFESSION_INFO_get0_registrationNumber(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
