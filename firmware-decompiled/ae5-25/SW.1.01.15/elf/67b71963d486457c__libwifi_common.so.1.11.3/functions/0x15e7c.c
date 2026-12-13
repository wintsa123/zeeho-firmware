// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x15e7c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<network::SubElement,std::allocator<network::SubElement>>::~vector
          (vector<network::SubElement,std::allocator<network::SubElement>> *this)

{
  ~vector(this);
  return;
}
