// 功能：通过过程链接表转发对 android::BBinder::~BBinder 的调用。
// 名称：~BBinder
// 地址：0x2125c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall android::BBinder::~BBinder(BBinder *this)

{
  ~BBinder(this);
  return;
}
