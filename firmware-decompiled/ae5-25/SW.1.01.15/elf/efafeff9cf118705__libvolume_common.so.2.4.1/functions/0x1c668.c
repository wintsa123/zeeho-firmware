// 功能：功能未能确认；可见函数指针操作。
// 名称：getServerVersion
// 地址：0x1c668
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::getServerVersion() */

void volume::BnVolumeManager::getServerVersion(void)

{
  int in_r1;

  (**(code **)(*(int *)((int)*(int **)(in_r1 + 0x54) + *(int *)(**(int **)(in_r1 + 0x54) + -0x30)) +
              0x18))();
  return;
}
