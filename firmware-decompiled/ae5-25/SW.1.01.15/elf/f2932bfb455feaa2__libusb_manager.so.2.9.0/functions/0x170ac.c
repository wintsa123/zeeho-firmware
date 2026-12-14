// 功能：实现 RegisterCallback：中止执行流程或报告断言失败；调用 sp_usb::SPUsbManagerImpl::RegisterCallback、__assert_fail、operator_new、SPUsbManagerCallbackWapper::SPUsbManagerCallbackWapper、android::RefBase::incStrong，使用字符串 "cbObj"，根据条件分支处理，读写参数对象字段。
// 名称：RegisterCallback
// 地址：0x170ac
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::RegisterCallback(sp_usb::SPUsbManagerCallback*) */

undefined4 __thiscall
sp_usb::SPUsbManagerImpl::RegisterCallback(SPUsbManagerImpl *this,SPUsbManagerCallback *param_1)

{
  SPUsbManagerCallbackWapper *this_00;
  int *piVar1;
  code *pcVar2;
  SPUsbManagerCallback *local_1c;

  local_1c = param_1;
  if (param_1 == (SPUsbManagerCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cbObj","SPUsbManagerImpl.cpp",0x68,
                  "virtual bool sp_usb::SPUsbManagerImpl::RegisterCallback(sp_usb::SPUsbManagerCallback*)"
                 );
  }
  if (*(int *)(this + 8) == 0) {
    *(SPUsbManagerCallback **)(this + 8) = param_1;
    if (*(int *)(this + 0x10) == 0) {
      this_00 = operator_new(0x28);
      SPUsbManagerCallbackWapper::SPUsbManagerCallbackWapper(this_00);
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      piVar1 = *(int **)(this + 0x10);
      if (piVar1 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
      }
      piVar1 = *(int **)(this + 4);
      *(SPUsbManagerCallbackWapper **)(this + 0x10) = this_00;
      pcVar2 = *(code **)(*piVar1 + 8);
      local_1c = (SPUsbManagerCallback *)(this_00 + *(int *)(*(int *)this_00 + -0x18));
      android::RefBase::incStrong
                ((SPUsbManagerCallbackWapper *)
                 (local_1c + *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x18)) + -0xc))
                );
      (*pcVar2)(piVar1,(sp<usb::UsbManagerNotifierItf> *)&local_1c);
      android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)&local_1c);
    }
    SPUsbManagerCallbackWapper::setCB(*(SPUsbManagerCallback **)(this + 0x10));
  }
  else {
    __android_log_print(6,"SPUsbManagerImpl",
                        "don\'t regist callback repeatly, ignore type:MANAGER\n",*(int *)(this + 8),
                        this);
  }
  return 1;
}
