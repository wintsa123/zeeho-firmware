// 功能：注册 HID 驱动：填充 driver 的总线与 owner 字段并调用 driver_register，成功后创建驱动 sysfs 属性文件，失败返回错误。
// 名称：__hid_register_driver
// 地址：0xc0605f68
// 组件：Linux
// 反编译器：Ghidra 12.2

int __hid_register_driver(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = param_1 + 0x13;
  param_1[0x15] = param_2;
  param_1[0x16] = param_3;
  param_1[0x13] = *param_1;
  param_1[0x14] = &DAT_c082ce70;
  param_1[2] = param_1 + 2;
  param_1[3] = param_1 + 2;
  iVar1 = driver_register(puVar3);
  if ((iVar1 == 0) && (iVar2 = driver_create_file(puVar3,&DAT_c082cebc), iVar1 = 0, iVar2 != 0)) {
    driver_unregister(puVar3);
    return iVar2;
  }
  return iVar1;
}
