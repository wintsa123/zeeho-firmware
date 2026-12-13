// 功能：通过过程链接表转发对 std::_Deque_base::~_Deque_base 的调用。
// 名称：~_Deque_base
// 地址：0x11b90
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Deque_base<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
::~_Deque_base(_Deque_base<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
               *this)

{
  ~_Deque_base(this);
  return;
}
