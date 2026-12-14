// 功能：实现 startup：处理相关业务逻辑；调用 sp_volume::SPVolumeManagerImpl::startup，返回处理结果。
// 名称：startup
// 地址：0x13010
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::startup() */

void __thiscall sp_volume::SPVolumeManagerImpl::startup(SPVolumeManagerImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00013016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(this + 4))();
  return;
}
