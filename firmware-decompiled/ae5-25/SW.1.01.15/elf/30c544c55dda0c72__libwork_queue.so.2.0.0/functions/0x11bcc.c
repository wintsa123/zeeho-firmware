// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<android::sp<service_utils::AccWorkItem>const&>
// 地址：0x11bcc
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
::_M_push_back_aux<android::sp<service_utils::AccWorkItem>const&>
          (deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
           *this,sp *param_1)

{
  _M_push_back_aux<android::sp<service_utils::AccWorkItem>const&>(this,param_1);
  return;
}
