// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x2fc058
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>::move_iterator
          (move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*> *this,
          shared_ptr *param_1)

{
  move_iterator(this,param_1);
  return;
}
