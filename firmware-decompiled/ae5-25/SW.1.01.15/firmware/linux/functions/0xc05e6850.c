// 功能：功能未能确认；输入设备的注销路径（input_unregister_device），调用 devres_destroy、warn_slowpath_null、__input_unregister_device。
// 名称：input_unregister_device
// 地址：0xc05e6850
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_unregister_device(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x2dc) != '\0') {
    iVar1 = devres_destroy(*(undefined4 *)(param_1 + 0x188),0xc05e62f5,0xc05e4c9d,param_1);
    if (iVar1 != 0) {
      warn_slowpath_null("drivers/input/input.c",0x895);
    }
    __input_unregister_device(param_1);
    return;
  }
  __input_unregister_device();
  if (param_1 == 0) {
    return;
  }
  put_device(param_1 + 0x188);
  return;
}
