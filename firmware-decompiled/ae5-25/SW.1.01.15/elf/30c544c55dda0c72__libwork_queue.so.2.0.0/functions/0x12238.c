// 功能：实现 __destroy<android::sp<service_utils::AccWorkItem>*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<android::sp<service_utils::AccWorkItem>*>、sp，包含循环遍历，读写参数对象字段，返回处理结果。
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
