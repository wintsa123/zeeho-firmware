// 功能：析构 BlueToothCallbackQueue 对象。
// 名称：~BlueToothCallbackQueue
// 地址：0x3be70
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallbackQueue::~BlueToothCallbackQueue() */

BlueToothCallbackQueue * __thiscall
spbt::BlueToothCallbackQueue::~BlueToothCallbackQueue(BlueToothCallbackQueue *this)

{
  android::sp<service_utils::MessageQueue>::~sp((sp<service_utils::MessageQueue> *)(this + 0x3c));
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,char*>,std::_Select1st<std::pair<unsigned_int_const,char*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,char*>>>
              *)(this + 0x24),*(_Rb_tree_node **)(this + 0x2c));
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  FUN_0003ac48(*(undefined4 *)(this + 0xc));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
