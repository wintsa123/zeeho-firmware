// 功能：功能未能确认；可见函数指针操作。
// 名称：getServerVersion
// 地址：0x1d4a4
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManager::getServerVersion() */

void device::BnDeviceManager::getServerVersion(void)

{
  int in_r1;

  (**(code **)(*(int *)((int)*(int **)(in_r1 + 0x54) + *(int *)(**(int **)(in_r1 + 0x54) + -0x30)) +
              0x18))();
  return;
}
