// 功能：实现 RegisterCallback：中止执行流程或报告断言失败；调用 sp_usb::SPUsbManagerImpl::RegisterCallback、__assert_fail、operator_new、SPUsbHostCallbackWapper::SPUsbHostCallbackWapper、android::RefBase::incStrong，使用字符串 "cbObj"，根据条件分支处理，读写参数对象字段。
// 名称：RegisterCallback
// 地址：0x16fb0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::RegisterCallback(sp_usb::SPUsbHostCallBack*) */

undefined4 __thiscall
sp_usb::SPUsbManagerImpl::RegisterCallback(SPUsbManagerImpl *this,SPUsbHostCallBack *param_1)

{
  SPUsbHostCallbackWapper *this_00;
  int *piVar1;
  code *pcVar2;
  SPUsbHostCallBack *local_1c;

  local_1c = param_1;
  if (param_1 == (SPUsbHostCallBack *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cbObj","SPUsbManagerImpl.cpp",0x4b,
                  "virtual bool sp_usb::SPUsbManagerImpl::RegisterCallback(sp_usb::SPUsbHostCallBack*)"
                 );
  }
  if (*(int *)(this + 0xc) == 0) {
    *(SPUsbHostCallBack **)(this + 0xc) = param_1;
    if (*(int *)(this + 0x14) == 0) {
      this_00 = operator_new(0x28);
      SPUsbHostCallbackWapper::SPUsbHostCallbackWapper(this_00);
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      piVar1 = *(int **)(this + 0x14);
      if (piVar1 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
      }
      piVar1 = *(int **)(this + 4);
      *(SPUsbHostCallbackWapper **)(this + 0x14) = this_00;
      pcVar2 = *(code **)(*piVar1 + 0xc);
      local_1c = (SPUsbHostCallBack *)(this_00 + *(int *)(*(int *)this_00 + -0x20));
      android::RefBase::incStrong
                ((SPUsbHostCallbackWapper *)
                 (local_1c + *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x20)) + -0xc))
                );
      (*pcVar2)(piVar1,(sp<usb::UsbHostNotifierItf> *)&local_1c);
      android::sp<usb::UsbHostNotifierItf>::~sp((sp<usb::UsbHostNotifierItf> *)&local_1c);
    }
    SPUsbHostCallbackWapper::setCB(*(SPUsbHostCallBack **)(this + 0x14));
  }
  else {
    __android_log_print(6,"SPUsbManagerImpl","don\'t regist callback repeatly, ignore type:HOST\n",
                        *(int *)(this + 0xc),this);
  }
  return 1;
}
