// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 warn_slowpath_null、FUN_00010750、DataSynchronizationBarrier、ehci_poll_ASS、FUN_00013478，使用字符串 "drivers/usb/host/ehci-q.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013710
// 地址：0x13710
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00013710(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;

  uVar1 = param_2[1];
  if ((int)((uint)*(byte *)(param_2 + 0x14) << 0x1e) < 0) {
    return;
  }
  if (*(char *)(param_2 + 0x13) != '\x03') {
    warn_slowpath_null("drivers/usb/host/ehci-q.c",0x3ed);
  }
  FUN_00010750(param_1,param_2);
  puVar2 = *(undefined4 **)(param_1 + 0xc0);
  param_2[2] = puVar2[2];
  *(undefined4 *)*param_2 = *(undefined4 *)*puVar2;
  DataSynchronizationBarrier(0xe);
  puVar2[2] = param_2;
  *(uint *)*puVar2 = uVar1 & 0xffffffe0 | 2;
  *(undefined2 *)(param_2 + 0x13) = 1;
  *(undefined1 *)((int)param_2 + 0x4e) = 0;
  iVar3 = *(int *)(param_1 + 0xdc);
  *(int *)(param_1 + 0xdc) = iVar3 + 1;
  if (iVar3 == 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffbff;
    ehci_poll_ASS(param_1);
    FUN_00013478(param_1);
    return;
  }
  return;
}
