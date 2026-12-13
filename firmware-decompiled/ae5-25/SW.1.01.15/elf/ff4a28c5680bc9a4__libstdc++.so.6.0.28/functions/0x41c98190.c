// 功能：通过过程链接表转发对 std::wstring::resize 的调用。
// 名称：resize
// 地址：0x41c98190
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::wstring::resize(uint param_1,wchar_t param_2)

{
  resize(param_1,param_2);
  return;
}
