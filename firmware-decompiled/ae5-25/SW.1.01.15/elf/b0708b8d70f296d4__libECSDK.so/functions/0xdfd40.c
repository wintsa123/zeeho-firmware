// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0xdfd40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
::~vector(vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
          *this)

{
  ~vector(this);
  return;
}
