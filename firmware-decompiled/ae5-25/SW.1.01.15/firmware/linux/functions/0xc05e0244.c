// 功能：配件功能设置接口 alternate setting：打印接口号与 alt 日志，对 IN/OUT 端点依次 config_ep_by_speed 按当前速度配置端点描述符并 usb_ep_enable；全部成功则置状态位 +0x78 bit0 并唤醒配件等待队列，第二个端点启用失败时禁用第一个端点并返回错误码。
// 名称：acc_function_set_alt
// 地址：0xc05e0244
// 组件：Linux
// 反编译器：Ghidra 12.2

int acc_function_set_alt(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_1 + 0x18) + 0x1c);
  dev_printk(&DAT_c0753818,*piVar2 + 0x38,"acc_function_set_alt intf: %d alt: %d\n",param_2,param_3)
  ;
  iVar1 = config_ep_by_speed(*piVar2,param_1,*(undefined4 *)(param_1 + 0x70));
  if (((iVar1 == 0) && (iVar1 = usb_ep_enable(*(undefined4 *)(param_1 + 0x70)), iVar1 == 0)) &&
     (iVar1 = config_ep_by_speed(*piVar2,param_1,*(undefined4 *)(param_1 + 0x74)), iVar1 == 0)) {
    iVar1 = usb_ep_enable(*(undefined4 *)(param_1 + 0x74));
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
      __wake_up(param_1 + 0x694,3,1,0);
    }
    else {
      usb_ep_disable(*(undefined4 *)(param_1 + 0x70));
    }
  }
  return iVar1;
}
