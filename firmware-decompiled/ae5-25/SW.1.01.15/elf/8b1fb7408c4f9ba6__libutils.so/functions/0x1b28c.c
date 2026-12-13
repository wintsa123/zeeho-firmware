// 功能：通过过程链接表转发对 android::Vector::~Vector 的调用。
// 名称：~Vector
// 地址：0x1b28c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall
android::Vector<android::sysprop_change_callback_info>::~Vector
          (Vector<android::sysprop_change_callback_info> *this)

{
  ~Vector(this);
  return;
}
