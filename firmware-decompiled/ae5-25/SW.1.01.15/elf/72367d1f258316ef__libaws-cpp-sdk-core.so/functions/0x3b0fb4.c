// 功能：返回表达式 *(int *)(this + 0xa8) == 2 的值。
// 名称：ShouldThrottle
// 地址：0x3b0fb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::ShouldThrottle() const */

bool __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::ShouldThrottle
          (AWSError<Aws::Client::CoreErrors> *this)

{
  return *(int *)(this + 0xa8) == 2;
}
