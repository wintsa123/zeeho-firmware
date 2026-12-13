// 功能：通过过程链接表转发对 std::vector::_M_check_len 的调用。
// 名称：_M_check_len
// 地址：0x2e81a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::_M_check_len
          (vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this,uint param_1,
          char *param_2)

{
  _M_check_len(this,param_1,param_2);
  return;
}
