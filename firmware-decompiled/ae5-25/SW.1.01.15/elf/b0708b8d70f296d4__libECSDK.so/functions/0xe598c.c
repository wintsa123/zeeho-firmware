// 功能：通过过程链接表转发对 std::wios::rdbuf 的调用。
// 名称：rdbuf
// 地址：0xe598c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wios::rdbuf(wios *this,wstreambuf *param_1)

{
  rdbuf(this,param_1);
  return;
}
