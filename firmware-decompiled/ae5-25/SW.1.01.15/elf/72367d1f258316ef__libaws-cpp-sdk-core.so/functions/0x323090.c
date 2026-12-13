// 功能：功能未能确认。
// 名称：SetCompliantRfc3986Encoding
// 地址：0x323090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::SetCompliantRfc3986Encoding(bool) */

void Aws::Http::SetCompliantRfc3986Encoding(bool param_1)

{
  s_compliantRfc3986Encoding = param_1;
  return;
}
