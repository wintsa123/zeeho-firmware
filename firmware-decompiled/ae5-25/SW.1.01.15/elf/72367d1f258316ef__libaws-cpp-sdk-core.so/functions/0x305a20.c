// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x305a20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::base
          (move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> *this)

{
  base(this);
  return;
}
