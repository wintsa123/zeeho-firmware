// 功能：功能未能确认；平台设备的创建路径（__platform_create_bundle），调用 platform_device_alloc、platform_device_add_resources、platform_device_add_data。
// 名称：__platform_create_bundle
// 地址：0xc0586c90
// 组件：Linux
// 反编译器：Ghidra 12.2

int __platform_create_bundle
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;

  iVar1 = platform_device_alloc(*(undefined4 *)(param_1 + 0x14),0xffffffff);
  iVar2 = -0xc;
  if (iVar1 != 0) {
    iVar2 = platform_device_add_resources(iVar1,param_3,param_4);
    if (((iVar2 == 0) && (iVar2 = platform_device_add_data(iVar1,param_5,param_6), iVar2 == 0)) &&
       (iVar2 = platform_device_add(iVar1), iVar2 == 0)) {
      iVar2 = __platform_driver_probe(param_1,param_2,param_7);
      if (iVar2 == 0) {
        return iVar1;
      }
      platform_device_del_part_0(iVar1);
    }
    put_device(iVar1 + 0x10);
  }
  return iVar2;
}
