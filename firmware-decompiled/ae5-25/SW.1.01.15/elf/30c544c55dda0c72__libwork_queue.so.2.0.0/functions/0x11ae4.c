// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0x11ae4
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
::~deque(deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
         *this)

{
  ~deque(this);
  return;
}
