// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：attach
// 地址：0x1f006
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierWapper::attach(android::sp<volume::VolumeItf> const&) */

void volume::VolumeManagerNotifierWapper::attach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001f00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))();
  return;
}
