// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Json::PathArgument_const*>
// 地址：0xe5758
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>>::
emplace_back<Json::PathArgument_const*>
          (vector<Json::PathArgument_const*,std::allocator<Json::PathArgument_const*>> *this,
          PathArgument **param_1)

{
  emplace_back<Json::PathArgument_const*>(this,param_1);
  return;
}
