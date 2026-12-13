// 功能：调用 std::__cxx11::string::c_str 并返回其结果。
// 名称：GetServiceClientName
// 地址：0x3a6e72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GetServiceClientName() const */

undefined4 Aws::Client::AWSClient::GetServiceClientName(void)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::c_str();
  return uVar1;
}
