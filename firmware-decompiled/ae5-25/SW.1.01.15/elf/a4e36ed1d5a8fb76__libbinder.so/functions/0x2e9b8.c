// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x2e9b8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<android::BufferedTextOutput::BufferState> >::~Vector() */

Vector<android::sp<android::BufferedTextOutput::BufferState>> * __thiscall
android::Vector<android::sp<android::BufferedTextOutput::BufferState>>::~Vector
          (Vector<android::sp<android::BufferedTextOutput::BufferState>> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
