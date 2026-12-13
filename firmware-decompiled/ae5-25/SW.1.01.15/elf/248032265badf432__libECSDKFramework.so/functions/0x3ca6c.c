// 功能：通过过程链接表转发对 std::deque::emplace_back 的调用。
// 名称：emplace_back<Json::Value*>
// 地址：0x3ca6c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
          (deque<Json::Value*,std::allocator<Json::Value*>> *this,Value **param_1)

{
  emplace_back<Json::Value*>(this,param_1);
  return;
}
