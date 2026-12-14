// 功能：实现 UnregisterCallback：中止执行流程或报告断言失败；调用 sp_device::SPDeviceManagerImpl::UnregisterCallback、__assert_fail、SPDeviceManagerCallbackWapper::setCB、__android_log_print，使用字符串 "cbObj"，根据条件分支处理，读写参数对象字段。
// 名称：UnregisterCallback
// 地址：0x1472c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::UnregisterCallback(sp_device::SPDeviceManagerCallback*) */

void sp_device::SPDeviceManagerImpl::UnregisterCallback(SPDeviceManagerCallback *param_1)

{
  int in_r1;
  undefined4 in_r3;

  if (in_r1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cbObj","SPDeviceManagerImpl.cpp",0x56,
                  "virtual void sp_device::SPDeviceManagerImpl::UnregisterCallback(sp_device::SPDeviceManagerCallback*)"
                 );
  }
  if (*(int *)(param_1 + 8) == in_r1) {
    *(undefined4 *)(param_1 + 8) = 0;
    SPDeviceManagerCallbackWapper::setCB
              (*(SPDeviceManagerCallbackWapper **)(param_1 + 0xc),(SPDeviceManagerCallback *)0x0);
    return;
  }
  __android_log_print(6,"SPDeviceManagerImpl",
                      "Non-corresponding callback, ignore unregister callback type:MANAGER\n",in_r3)
  ;
  return;
}
