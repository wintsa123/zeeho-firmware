// 功能：实现 freeDevice：中止执行流程或报告断言失败；调用 sp_device::SPDeviceManagerImpl::freeDevice、__assert_fail、SPDeviceImpl::~SPDeviceImpl、operator_delete，使用字符串 "device"，根据条件分支处理，返回处理结果。
// 名称：freeDevice
// 地址：0x146e0
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::freeDevice(sp_device::SPDevice*) */

void __thiscall
sp_device::SPDeviceManagerImpl::freeDevice(SPDeviceManagerImpl *this,SPDevice *param_1)

{
  if (param_1 == (SPDevice *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("device","SPDeviceManagerImpl.cpp",0x7b,
                  "virtual void sp_device::SPDeviceManagerImpl::freeDevice(sp_device::SPDevice*)");
  }
  SPDeviceImpl::~SPDeviceImpl((SPDeviceImpl *)param_1);
  operator_delete(param_1,0x20);
  return;
}
