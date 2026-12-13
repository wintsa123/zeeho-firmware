// 功能：原样返回传入的 param_1。
// 名称：do_destroy
// 地址：0x295ea
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<void const*,
   android::BpBinder::ObjectManager::entry_t> >::do_destroy(void*, unsigned int) const */

void * android::
       SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
       ::do_destroy(void *param_1,uint param_2)

{
  return param_1;
}
