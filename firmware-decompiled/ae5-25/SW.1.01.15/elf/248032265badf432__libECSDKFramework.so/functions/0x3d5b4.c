// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x3d5b4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::shared_ptr<ABuffer>,std::allocator<std::shared_ptr<ABuffer>>>::~vector
          (vector<std::shared_ptr<ABuffer>,std::allocator<std::shared_ptr<ABuffer>>> *this)

{
  ~vector(this);
  return;
}
