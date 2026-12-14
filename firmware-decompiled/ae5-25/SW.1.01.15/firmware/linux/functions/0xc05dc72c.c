// 功能：ADB 接口 alternate setting 设置：为 IN/OUT 端点按速度配置描述符并使能，成功置打开标志并唤醒等待队列，第二个端点失败时回滚禁用第一个。
// 名称：adb_function_set_alt
// 地址：0xc05dc72c
// 组件：Linux
// 反编译器：Ghidra 12.2

int adb_function_set_alt(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_1 + 0x18) + 0x1c);
  dev_printk(&DAT_c0753818,*piVar2 + 0x38,"adb_function_set_alt intf: %d alt: %d\n",param_2,param_3)
  ;
  config_ep_by_speed(*piVar2,param_1,*(undefined4 *)(param_1 + 0x70));
  iVar1 = usb_ep_enable(*(undefined4 *)(param_1 + 0x70));
  if (iVar1 != 0) {
    return iVar1;
  }
  config_ep_by_speed(*piVar2,param_1,*(undefined4 *)(param_1 + 0x74));
  iVar1 = usb_ep_enable(*(undefined4 *)(param_1 + 0x74));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x78) = 1;
    __wake_up(param_1 + 0x94,3,1,0);
    return 0;
  }
  usb_ep_disable(*(undefined4 *)(param_1 + 0x70));
  return iVar1;
}
