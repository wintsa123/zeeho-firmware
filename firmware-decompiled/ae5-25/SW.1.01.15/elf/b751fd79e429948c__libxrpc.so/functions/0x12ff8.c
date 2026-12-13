// 功能：通过过程链接表转发对 std::__cxx11::list::remove 的调用。
// 名称：remove
// 地址：0x12ff8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>>::remove
          (list<TransCaller::CalleeInfo_t*,std::allocator<TransCaller::CalleeInfo_t*>> *this,
          CalleeInfo_t **param_1)

{
  remove(this,param_1);
  return;
}
