// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x14578
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
          (vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *this,
          PPSAttribute *param_1)

{
  push_back(this,param_1);
  return;
}
