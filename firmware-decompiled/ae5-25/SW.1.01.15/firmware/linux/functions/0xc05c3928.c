// 功能：把接口直接绑定到指定 USB 驱动：设置 driver 指针与状态，启用运行时 PM 并调用 device_bind_driver，失败回滚。
// 名称：usb_driver_claim_interface
// 地址：0xc05c3928
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_driver_claim_interface(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 != 0) {
    iVar4 = param_2 + 0x20;
    if (*(int *)(param_2 + 100) != 0) {
      return -0x10;
    }
    if (*(char *)(param_2 + 0x18) < '\0') {
      *(undefined4 *)(param_2 + 0x6c) = param_3;
      *(int *)(param_2 + 100) = param_1 + 0x30;
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xdf;
      *(undefined4 *)(param_2 + 0x14) = 2;
      *(byte *)(param_2 + 0xb9) = *(byte *)(param_2 + 0xb9) & 0xfe;
      if ((*(byte *)(param_1 + 0x74) & 2) == 0) {
        __pm_runtime_set_status();
        bVar1 = *(byte *)(param_2 + 0x48);
      }
      else {
        pm_runtime_enable(iVar4);
        bVar1 = *(byte *)(param_2 + 0x48);
      }
      if ((-1 < (int)((uint)bVar1 << 0x1e)) || (iVar2 = device_bind_driver(iVar4), iVar2 == 0)) {
        return 0;
      }
      *(undefined4 *)(param_2 + 100) = 0;
      bVar1 = *(byte *)(param_2 + 0x18) & 0xf7;
      *(undefined4 *)(param_2 + 0x6c) = 0;
      *(byte *)(param_2 + 0x18) = bVar1;
      *(undefined4 *)(param_2 + 0x14) = 0;
      iVar3 = (uint)*(byte *)(param_1 + 0x74) << 0x1e;
      if (iVar3 < 0) {
        __pm_runtime_disable(iVar4,1,bVar1,iVar3,param_4);
      }
      __pm_runtime_set_status(iVar4,2);
      return iVar2;
    }
  }
  return -0x13;
}
