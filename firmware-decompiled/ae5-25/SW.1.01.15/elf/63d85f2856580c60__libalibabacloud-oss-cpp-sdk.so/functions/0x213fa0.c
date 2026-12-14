// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::wstring::wstring，返回处理结果。
// 名称：FUN_00213fa0
// 地址：0x213fa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

wstring * FUN_00213fa0(wstring *param_1)

{
  allocator aaStack_c [4];

  std::allocator<wchar_t>::allocator();
  std::__cxx11::wstring::wstring(param_1,L"",aaStack_c);
  std::allocator<wchar_t>::~allocator((allocator<wchar_t> *)aaStack_c);
  return param_1;
}
