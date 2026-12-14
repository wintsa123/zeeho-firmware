// 功能：实现 strictly_order_type<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<se…：处理相关业务逻辑；调用 android::Vector<android::sp<service_utils::NetworkDetectorNotifier> > > >、android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>…
// 名称：strictly_order_type<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
// 地址：0x17e1a
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* int android::strictly_order_type<android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> > >
   >(android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> > > const&,
   android::key_value_pair_t<std::__cxx11::string,
   android::Vector<android::sp<service_utils::NetworkDetectorNotifier> > > const&) */

int android::
    strictly_order_type<android::key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>>
              (key_value_pair_t *param_1,key_value_pair_t *param_2)

{
  uint uVar1;

  uVar1 = std::__cxx11::string::compare((string *)param_1);
  return uVar1 >> 0x1f;
}
