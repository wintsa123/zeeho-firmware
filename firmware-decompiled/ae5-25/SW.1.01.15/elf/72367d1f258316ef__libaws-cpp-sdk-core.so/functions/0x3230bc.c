// 功能：功能未能确认。
// 名称：SetPreservePathSeparators
// 地址：0x3230bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::SetPreservePathSeparators(bool) */

void Aws::Http::SetPreservePathSeparators(bool param_1)

{
  s_preservePathSeparators = param_1;
  return;
}
