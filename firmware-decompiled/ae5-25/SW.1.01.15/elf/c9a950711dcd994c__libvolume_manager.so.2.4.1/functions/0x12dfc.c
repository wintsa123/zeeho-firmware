// 功能：通过过程链接表转发对 sp_volume::SPVolumeManagerCallbackWapper::setCB 的调用。
// 名称：setCB
// 地址：0x12dfc
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
sp_volume::SPVolumeManagerCallbackWapper::setCB
          (SPVolumeManagerCallbackWapper *this,SPVolumeManagerCallback *param_1)

{
  setCB(this,param_1);
  return;
}
