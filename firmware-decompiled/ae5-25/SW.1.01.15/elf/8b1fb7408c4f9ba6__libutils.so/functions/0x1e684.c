// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x1e684
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sysprop_change_callback_info>::~Vector() */

Vector<android::sysprop_change_callback_info> * __thiscall
android::Vector<android::sysprop_change_callback_info>::~Vector
          (Vector<android::sysprop_change_callback_info> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
