// 功能：将 Gadget 驱动绑定到 UDC：设置驱动指针，调用 UDC 起停回调启动驱动，成功后发送 KOBJ_CHANGE uevent，失败时调用清理并报错。
// 名称：udc_bind_to_driver
// 地址：0xc05d2dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int udc_bind_to_driver(int *param_1,int param_2)

{
  int iVar1;

  *param_1 = param_2;
  param_1[0x13] = param_2 + 0x24;
  iVar1 = (**(code **)(*(int *)(param_1[1] + 0x14) + 0x20))();
  if (iVar1 == 0) {
    kobject_uevent(param_1 + 4,2);
    return 0;
  }
  (**(code **)(param_2 + 0xc))(param_1[1]);
  if (iVar1 != -0x78) {
    dev_err(param_1 + 2,"failed to start %s: %d\n",*(undefined4 *)*param_1,iVar1);
  }
  *param_1 = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1[1] + 0x7c) = 0;
  return iVar1;
}
