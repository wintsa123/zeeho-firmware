// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x209c4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>::~vector
          (vector<resourcemanager::ResourceState,std::allocator<resourcemanager::ResourceState>>
           *this)

{
  ~vector(this);
  return;
}
