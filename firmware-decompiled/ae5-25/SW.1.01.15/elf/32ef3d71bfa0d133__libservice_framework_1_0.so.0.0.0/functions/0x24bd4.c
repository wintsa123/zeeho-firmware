// 功能：构造 ServiceNotifyListenerUtilBinder 对象。
// 名称：ServiceNotifyListenerUtilBinder
// 地址：0x24bd4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotifyListenerUtilBinder::ServiceNotifyListenerUtilBinder(accessory::ServiceClientUtilBinder*)
    */

ServiceNotifyListenerUtilBinder * __thiscall
accessory::ServiceNotifyListenerUtilBinder::ServiceNotifyListenerUtilBinder
          (ServiceNotifyListenerUtilBinder *this,ServiceClientUtilBinder *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x39cfc;
  *(ServiceClientUtilBinder **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x39d24;
  return this;
}
