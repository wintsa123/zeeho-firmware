// 功能：通过过程链接表转发对 std::__facet_shims::__messages_open 的调用。
// 名称：__messages_open<wchar_t>
// 地址：0xe14a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int std::__facet_shims::__messages_open<wchar_t>(void)

{
  int iVar1;

  iVar1 = __messages_open<wchar_t>();
  return iVar1;
}
