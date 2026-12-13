// 功能：通过过程链接表转发对 std::ios_base::Init::~Init 的调用。
// 名称：~Init
// 地址：0x41c97a1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ios_base::Init::~Init(Init *this)

{
  ~Init(this);
  return;
}
