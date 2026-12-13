// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：size
// 地址：0x1ebac
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierProxy::size() */

undefined4 __thiscall volume::VolumeManagerNotifierProxy::size(VolumeManagerNotifierProxy *this)

{
  __android_log_print(4,"VolumeManagerNotifierProxy","notifier size[%zd]",
                      *(undefined4 *)(this + 0x24));
  return *(undefined4 *)(this + 0x24);
}
