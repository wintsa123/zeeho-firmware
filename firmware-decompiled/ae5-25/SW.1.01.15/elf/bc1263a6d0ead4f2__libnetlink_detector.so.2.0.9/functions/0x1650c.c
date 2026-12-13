// 功能：析构 Vector 对象。
// 名称：~Vector
// 地址：0x1650c
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<service_utils::NetworkDetectorNotifier> >::~Vector() */

Vector<android::sp<service_utils::NetworkDetectorNotifier>> * __thiscall
android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::~Vector
          (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *this)

{
  ~Vector(this);
  operator_delete(this,0x14);
  return this;
}
