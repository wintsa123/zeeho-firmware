// 功能：_Rep：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x2881e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::_Rep::_M_destroy(std::allocator<char> const&) */

void std::string::_Rep::_M_destroy(allocator *param_1)

{
  operator_delete(param_1);
  return;
}
