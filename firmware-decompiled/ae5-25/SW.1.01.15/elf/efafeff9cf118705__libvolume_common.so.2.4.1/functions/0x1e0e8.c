// 功能：功能未能确认；可见函数指针操作。
// 名称：attach
// 地址：0x1e0e8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManagerNotifier::attach(android::sp<volume::VolumeItf> const&) */

void volume::BnVolumeManagerNotifier::attach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001e0ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(param_1 + 0x10))();
  return;
}
