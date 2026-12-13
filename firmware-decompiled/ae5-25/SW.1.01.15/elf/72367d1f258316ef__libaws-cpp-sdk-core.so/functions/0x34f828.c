// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Array<unsigned_char>const&>
// 地址：0x34f828
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Array<unsigned char> const&>::type&&
   std::move<Aws::Utils::Array<unsigned char> const&>(Aws::Utils::Array<unsigned char> const&) */

type * std::move<Aws::Utils::Array<unsigned_char>const&>(Array *param_1)

{
  return (type *)param_1;
}
