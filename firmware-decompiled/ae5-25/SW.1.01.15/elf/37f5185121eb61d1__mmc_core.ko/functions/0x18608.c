// 功能：功能未能确认；可见对 add_uevent_var 的调用。
// 名称：sdio_bus_uevent
// 地址：0x18608
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_bus_uevent(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = add_uevent_var(param_2,"SDIO_CLASS=%02X",*(undefined1 *)(param_1 + 0x140));
  if (((iVar1 == 0) &&
      (iVar1 = add_uevent_var(param_2,"SDIO_ID=%04X:%04X",*(undefined2 *)(param_1 + 0x142),
                              *(undefined2 *)(param_1 + 0x144)), iVar1 == 0)) &&
     (iVar1 = add_uevent_var(param_2,"MODALIAS=sdio:c%02Xv%04Xd%04X",
                             *(undefined1 *)(param_1 + 0x140),*(undefined2 *)(param_1 + 0x142),
                             *(undefined2 *)(param_1 + 0x144)), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff4;
}
