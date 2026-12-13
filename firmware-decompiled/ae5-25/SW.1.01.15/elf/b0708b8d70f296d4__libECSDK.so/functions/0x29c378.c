// 功能：_Rep：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x29c378
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::_Rep::_M_destroy(std::allocator<wchar_t> const&) */

void std::wstring::_Rep::_M_destroy(allocator *param_1)

{
  operator_delete(param_1);
  return;
}
