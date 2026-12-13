// 功能：功能未能确认；可见对 sp 的调用。
// 名称：do_splat
// 地址：0x17ce0
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::Vector<android::sp<service_utils::NetworkDetectorNotifier> >::do_splat(void*, void
   const*, unsigned int) const */

Vector<android::sp<service_utils::NetworkDetectorNotifier>> * __thiscall
android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::do_splat
          (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *this,void *param_1,
          void *param_2,uint param_3)

{
  bool bVar1;

  while (bVar1 = param_3 != 0, param_3 = param_3 - 1, bVar1) {
    this = (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *)
           sp<service_utils::NetworkDetectorNotifier>::sp(param_1,param_2);
    param_1 = (void *)((int)param_1 + 4);
  }
  return this;
}
