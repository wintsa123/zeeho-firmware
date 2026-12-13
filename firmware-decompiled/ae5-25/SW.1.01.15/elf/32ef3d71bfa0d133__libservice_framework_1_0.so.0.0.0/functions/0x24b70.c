// 功能：析构 ServiceDeathRecipient 对象。
// 名称：~ServiceDeathRecipient
// 地址：0x24b70
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024af8) */
/* WARNING: Removing unreachable block (ram,0x00024afe) */
/* accessory::ServiceDeathRecipient::~ServiceDeathRecipient() */

ServiceDeathRecipient * __thiscall
accessory::ServiceDeathRecipient::~ServiceDeathRecipient(ServiceDeathRecipient *this)

{
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_20 = 0;
  uStack_24 = 2;
  *(undefined4 *)this = 0x39c54;
  *(undefined4 *)(this + 8) = 0x39c7c;
  AutoTrace::AutoTrace
            ((AutoTrace *)&uStack_24,"ServiceNotifyListenerUtilBinder","~ServiceDeathRecipient",true
            );
  AutoTrace::~AutoTrace((AutoTrace *)&uStack_24);
  *(undefined **)this = &DAT_00039bf8;
  *(undefined **)(this + 8) = &DAT_00039c20;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
