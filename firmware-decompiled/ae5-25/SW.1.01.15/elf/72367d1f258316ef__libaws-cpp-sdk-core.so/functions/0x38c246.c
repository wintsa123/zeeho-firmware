// 功能：按 3 字节一组计算 Base64 编码后的字符数（含填充），给出输出缓冲区长度。
// 名称：CalculateBase64EncodedLength
// 地址：0x38c246
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Base64::Base64::CalculateBase64EncodedLength(Aws::Utils::Array<unsigned char> const&)
    */

int Aws::Utils::Base64::Base64::CalculateBase64EncodedLength(Array *param_1)

{
  int iVar1;

  iVar1 = Array<unsigned_char>::GetLength((Array<unsigned_char> *)param_1);
  return (iVar1 + 2U) / 3 << 2;
}
