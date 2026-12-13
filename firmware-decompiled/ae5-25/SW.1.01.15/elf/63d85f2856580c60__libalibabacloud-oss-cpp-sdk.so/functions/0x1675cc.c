// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<bool*,std::default_delete<bool[]>,true>
// 地址：0x1675cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<bool*,std::default_delete<bool[]>>::tuple<bool*,std::default_delete<bool[]>,true>
          (tuple<bool*,std::default_delete<bool[]>> *this)

{
  tuple<bool*,std::default_delete<bool[]>,true>(this);
  return;
}
