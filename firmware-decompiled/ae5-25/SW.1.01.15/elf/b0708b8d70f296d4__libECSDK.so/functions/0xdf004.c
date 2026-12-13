// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<Json::PathArgument>
// 地址：0xdf004
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::emplace_back<Json::PathArgument>
          (vector<Json::PathArgument,std::allocator<Json::PathArgument>> *this,PathArgument *param_1
          )

{
  emplace_back<Json::PathArgument>(this,param_1);
  return;
}
