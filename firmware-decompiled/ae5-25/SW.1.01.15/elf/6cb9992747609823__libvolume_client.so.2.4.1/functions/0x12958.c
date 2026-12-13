// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：getVolumeCount
// 地址：0x12958
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManager::getVolumeCount() */

void volume::VolumeManager::getVolumeCount(void)

{
                    /* WARNING: Could not recover jumptable at 0x00012962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00024114 + 0x20))();
  return;
}
