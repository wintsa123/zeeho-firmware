// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x12e84
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<volume::VolumeManager>::operator=
          (sp<volume::VolumeManager> *this,VolumeManager *param_1)

{
  operator=(this,param_1);
  return;
}
