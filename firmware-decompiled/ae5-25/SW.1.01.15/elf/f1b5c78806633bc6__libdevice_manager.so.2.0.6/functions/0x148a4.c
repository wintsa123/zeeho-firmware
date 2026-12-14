// 功能：实现 RegisterCallback：中止执行流程或报告断言失败；调用 sp_device::SPDeviceManagerImpl::RegisterCallback、__assert_fail、operator_new、SPDeviceManagerCallbackWapper::SPDeviceManagerCallbackWapper、android::RefBase::incStrong，使用字符串 "cbObj"，根据条件分支处理，读写参数对象字段。
// 名称：RegisterCallback
// 地址：0x148a4
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::RegisterCallback(sp_device::SPDeviceManagerCallback*) */

undefined4 __thiscall
sp_device::SPDeviceManagerImpl::RegisterCallback
          (SPDeviceManagerImpl *this,SPDeviceManagerCallback *param_1)

{
  SPDeviceManagerCallbackWapper *this_00;
  int *piVar1;
  code *pcVar2;
  SPDeviceManagerCallback *local_1c;

  local_1c = param_1;
  if (param_1 == (SPDeviceManagerCallback *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cbObj","SPDeviceManagerImpl.cpp",0x44,
                  "virtual bool sp_device::SPDeviceManagerImpl::RegisterCallback(sp_device::SPDeviceManagerCallback*)"
                 );
  }
  if (*(int *)(this + 8) == 0) {
    *(SPDeviceManagerCallback **)(this + 8) = param_1;
    if (*(int *)(this + 0xc) == 0) {
      this_00 = operator_new(0x28);
      SPDeviceManagerCallbackWapper::SPDeviceManagerCallbackWapper(this_00);
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      piVar1 = *(int **)(this + 0xc);
      if (piVar1 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
      }
      piVar1 = *(int **)(this + 4);
      *(SPDeviceManagerCallbackWapper **)(this + 0xc) = this_00;
      pcVar2 = *(code **)(*piVar1 + 8);
      local_1c = (SPDeviceManagerCallback *)(this_00 + *(int *)(*(int *)this_00 + -0x20));
      android::RefBase::incStrong
                ((SPDeviceManagerCallbackWapper *)
                 (local_1c + *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x20)) + -0xc))
                );
      (*pcVar2)(piVar1,(sp<device::DeviceManagerNotifierItf> *)&local_1c);
      android::sp<device::DeviceManagerNotifierItf>::~sp
                ((sp<device::DeviceManagerNotifierItf> *)&local_1c);
    }
    SPDeviceManagerCallbackWapper::setCB
              (*(SPDeviceManagerCallbackWapper **)(this + 0xc),
               *(SPDeviceManagerCallback **)(this + 8));
  }
  else {
    __android_log_print(6,"SPDeviceManagerImpl",
                        "don\'t regist callback repeatly, ignore type:MANAGER\n",*(int *)(this + 8),
                        this);
  }
  return 1;
}
