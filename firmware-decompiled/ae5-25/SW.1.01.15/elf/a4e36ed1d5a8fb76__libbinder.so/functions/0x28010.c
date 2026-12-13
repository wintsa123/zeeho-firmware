// 功能：通过过程链接表转发对 android::KeyedVector::indexOfKey 的调用。
// 名称：indexOfKey
// 地址：0x28010
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t>::indexOfKey
          (KeyedVector<android::wp<android::IBinder>,android::HeapCache::heap_info_t> *this,
          wp *param_1)

{
  indexOfKey(this,param_1);
  return;
}
