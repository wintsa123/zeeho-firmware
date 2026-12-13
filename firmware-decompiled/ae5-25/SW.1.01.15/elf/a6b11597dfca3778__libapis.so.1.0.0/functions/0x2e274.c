// 功能：通过过程链接表转发对 base64::~base64 的调用。
// 名称：~base64
// 地址：0x2e274
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall base64::~base64(base64 *this)

{
  ~base64(this);
  return;
}
