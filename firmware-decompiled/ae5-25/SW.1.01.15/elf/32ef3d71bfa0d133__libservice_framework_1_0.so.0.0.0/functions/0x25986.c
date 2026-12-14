// 功能：实现 do_move_backward：复制、移动或整理数据；调用 key_value_pair_t，包含循环遍历，读写参数对象字段。
// 名称：do_move_backward
// 地址：0x25986
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<android::String8,
   android::wp<accessory::ServiceClient> > >::do_move_backward(void*, void const*, unsigned int)
   const */

SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>> *
__thiscall
android::
SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>::
do_move_backward(SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>
                 *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>::key_value_pair_t
              (param_1,param_2);
    this = (SortedVector<android::key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>>
            *)key_value_pair_t<android::String8,android::wp<accessory::ServiceClient>>::
              ~key_value_pair_t(param_2);
    param_1 = (void *)((int)param_1 + 0xc);
    param_2 = (void *)((int)param_2 + 0xc);
  }
  return this;
}
