// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x2f5548
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>::
move_iterator(move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
              *this,pair *param_1)

{
  move_iterator(this,param_1);
  return;
}
