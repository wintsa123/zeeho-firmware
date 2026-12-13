// 功能：调用 std::__cxx11::string::empty 并返回其结果。
// 名称：IsEmpty
// 地址：0x3a51d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSBearerToken::IsEmpty() const */

undefined4 Aws::Auth::AWSBearerToken::IsEmpty(void)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::empty();
  return uVar1;
}
