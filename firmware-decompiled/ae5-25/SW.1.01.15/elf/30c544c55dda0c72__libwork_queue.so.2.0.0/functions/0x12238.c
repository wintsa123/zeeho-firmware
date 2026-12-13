// 功能：功能未能确认；可见对 sp 的调用。
// 名称：__destroy<android::sp<service_utils::AccWorkItem>*>
// 地址：0x12238
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<android::sp<service_utils::AccWorkItem>*>(android::sp<service_utils::AccWorkItem>*,
   android::sp<service_utils::AccWorkItem>*) */

void std::_Destroy_aux<false>::__destroy<android::sp<service_utils::AccWorkItem>*>
               (sp *param_1,sp *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    android::sp<service_utils::AccWorkItem>::~sp((sp<service_utils::AccWorkItem> *)param_1);
  }
  return;
}
