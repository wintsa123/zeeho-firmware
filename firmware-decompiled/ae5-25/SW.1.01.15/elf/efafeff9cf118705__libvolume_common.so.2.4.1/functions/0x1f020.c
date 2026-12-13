// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：detach
// 地址：0x1f020
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierWapper::detach(android::sp<volume::VolumeItf> const&) */

void volume::VolumeManagerNotifierWapper::detach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001f026. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))();
  return;
}
