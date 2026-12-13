// 功能：功能未能确认；可见对 DataSynchronizationBarrier、InstructionSynchronizationBarrier 的调用。
// 名称：cfcp_device_uart_read
// 地址：0x12c04
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int cfcp_device_uart_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar3 = *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8) = 0;
  local_28 = 0;
  uStack_24 = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  iVar2 = 0x50;
  do {
    iVar1 = vfs_read(*(undefined4 *)(param_1 + 0x4c),param_2,param_3,&local_28);
    if (iVar1 != -0xb) break;
    usleep_range(1000,0x44c);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(((uint)&local_28 & 0xffffe000) + 8) = uVar3;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  if (iVar1 < 0) {
    if (iVar1 == -0xb) {
      usleep_range(1000,0x44c);
      return -0xb;
    }
    printk(&_LC10,"cfcp_device_uart_read",0x108,iVar1);
  }
  return iVar1;
}
