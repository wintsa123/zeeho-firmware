// 功能：功能未能确认；平台设备的添加路径（platform_add_devices），调用 platform_device_register、platform_device_unregister。
// 名称：platform_add_devices
// 地址：0xc0586d1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int platform_add_devices(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (0 < param_2) {
    puVar3 = param_1 + -1;
    iVar2 = 0;
    do {
      puVar3 = puVar3 + 1;
      iVar1 = platform_device_register(*puVar3);
      if (iVar1 != 0) {
        if (iVar2 == 0) {
          return iVar1;
        }
        puVar3 = param_1 + iVar2;
        do {
          puVar3 = puVar3 + -1;
          platform_device_unregister(*puVar3);
        } while (puVar3 != param_1);
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (param_2 != iVar2);
  }
  return 0;
}
