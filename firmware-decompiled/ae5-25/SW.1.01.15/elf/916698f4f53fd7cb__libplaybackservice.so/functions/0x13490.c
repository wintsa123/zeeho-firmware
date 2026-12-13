// 功能：通过过程链接表转发对 Parameter::~Parameter 的调用。
// 名称：~Parameter
// 地址：0x13490
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void __thiscall Parameter::~Parameter(Parameter *this)

{
  ~Parameter(this);
  return;
}
