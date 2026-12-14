// 功能：实现 cfcp_device_uart_write：设置、写入或发送数据；调用 mutex_lock、DataSynchronizationBarrier、InstructionSynchronizationBarrier、tty_write_room、usleep_range，使用字符串 "cfcp_device_uart_write"，并访问全局量 LAB_00012bc8，根据条件分支处理。
// 名称：cfcp_device_uart_write
// 地址：0x12b3c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int cfcp_device_uart_write(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_30 = 0;
  uStack_2c = 0;
  iVar3 = 0;
  uVar2 = **(undefined4 **)(*(int *)(param_1 + 0x4c) + 0x78);
  mutex_lock(param_1 + 0x2004);
  uVar4 = *(undefined4 *)(((uint)&local_30 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)&local_30 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  do {
    iVar1 = iVar3;
    if (param_3 < 1) goto LAB_00012bc8;
    while (iVar1 = tty_write_room(uVar2), iVar1 < 0x200) {
      usleep_range(2000,0x834);
    }
    iVar1 = param_3;
    if (0x1ff < param_3) {
      iVar1 = 0x200;
    }
    iVar1 = vfs_write(*(undefined4 *)(param_1 + 0x4c),param_2 + iVar3,iVar1,&local_30);
    param_3 = param_3 - iVar1;
    iVar3 = iVar3 + iVar1;
  } while (-1 < iVar1);
  printk(&_LC9,"cfcp_device_uart_write",0xd5);
LAB_00012bc8:
  *(undefined4 *)(((uint)&local_30 & 0xffffe000) + 8) = uVar4;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  mutex_unlock(param_1 + 0x2004);
  return iVar1;
}
