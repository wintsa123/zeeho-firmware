// 功能：通过过程链接表转发对 android::Vector::~Vector 的调用。
// 名称：~Vector
// 地址：0x1b2e0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall
android::Vector<android::Looper::Response>::~Vector(Vector<android::Looper::Response> *this)

{
  ~Vector(this);
  return;
}
