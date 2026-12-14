// 功能：实现 operator-：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段。
// 名称：operator-
// 地址：0x11fc6
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Deque_iterator<android::sp<service_utils::AccWorkItem>,
   android::sp<service_utils::AccWorkItem>&,
   android::sp<service_utils::AccWorkItem>*>::difference_type
   std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<android::sp<service_utils::AccWorkItem>,
   android::sp<service_utils::AccWorkItem>&, android::sp<service_utils::AccWorkItem>*> const&,
   std::_Deque_iterator<android::sp<service_utils::AccWorkItem>,
   android::sp<service_utils::AccWorkItem>&, android::sp<service_utils::AccWorkItem>*> const&) */

int std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  return (*(int *)param_1 - *(int *)(param_1 + 4) >> 2) +
         ((*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) >> 2) + -1) * 0x80 +
         (*(int *)(param_2 + 8) - *(int *)param_2 >> 2);
}
