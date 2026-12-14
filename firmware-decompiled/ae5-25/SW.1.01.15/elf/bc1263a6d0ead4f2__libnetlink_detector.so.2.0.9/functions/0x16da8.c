// 功能：实现 do_construct：处理相关业务逻辑；调用 Vector，包含循环遍历，读写参数对象字段。
// 名称：do_construct
// 地址：0x16da8
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::SortedVector<android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> > > >::do_construct(void*,
   unsigned int) const */

SortedVector<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
* __thiscall
android::
SortedVector<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
::do_construct(SortedVector<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
               *this,void *param_1,uint param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *(int **)param_1 = (int *)((int)param_1 + 8);
    *(int *)((int)param_1 + 4) = 0;
    *(undefined1 *)((int)param_1 + 8) = 0;
    this = (SortedVector<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
            *)Vector<android::sp<service_utils::NetworkDetectorNotifier>>::Vector
                        ((Vector<android::sp<service_utils::NetworkDetectorNotifier>> *)
                         ((int)param_1 + 0x18));
    param_1 = (int *)((int)param_1 + 0x2c);
  }
  return this;
}
