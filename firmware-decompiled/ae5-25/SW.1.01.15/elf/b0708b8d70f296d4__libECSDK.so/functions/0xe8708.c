// 功能：通过过程链接表转发对 std::__facet_shims::__collate_compare 的调用。
// 名称：__collate_compare<wchar_t>
// 地址：0xe8708
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int std::__facet_shims::__collate_compare<wchar_t>(void)

{
  int iVar1;

  iVar1 = __collate_compare<wchar_t>();
  return iVar1;
}
