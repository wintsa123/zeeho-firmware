// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：shutdown
// 地址：0x12934
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManager::shutdown() */

void volume::VolumeManager::shutdown(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001293e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00024114 + 0x14))();
  return;
}
