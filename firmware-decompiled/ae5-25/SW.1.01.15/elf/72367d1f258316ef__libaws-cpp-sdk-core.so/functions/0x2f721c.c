// 功能：通过过程链接表转发对 std::move_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x2f721c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>::operator++
          (move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*> *this)

{
  operator++(this);
  return;
}
