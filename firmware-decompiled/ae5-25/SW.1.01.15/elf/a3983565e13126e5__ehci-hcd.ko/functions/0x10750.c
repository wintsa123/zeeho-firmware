// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 warn_slowpath_null、dev_warn，使用字符串 "drivers/usb/host/ehci-q.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010750
// 地址：0x10750
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00010750(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_2;
  iVar5 = param_2[3];
  uVar3 = *(uint *)(iVar4 + 0x18);
  if (-1 < (int)(uVar3 << 0x18)) {
    if ((char)param_2[0x13] != '\x03') {
      warn_slowpath_null("drivers/usb/host/ehci-q.c",0x61,(char)param_2[0x13],uVar3,param_4);
      uVar3 = *(uint *)(iVar4 + 0x18);
    }
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + -4);
    *(undefined4 *)(iVar4 + 0x14) = 1;
    if (-1 < (int)(*(uint *)(iVar4 + 4) << 0x11)) {
      bVar1 = *(byte *)(param_2 + 0x14);
      uVar2 = (*(uint *)(iVar4 + 4) & 0xfff) >> 8;
      if (-1 < (int)((*(uint *)(param_2[10] + ((bVar1 & 1) + 10) * 4) >> uVar2) << 0x1f)) {
        *(uint *)(iVar4 + 0x18) = uVar3 & 0x7fffffff;
        uVar2 = 1 << uVar2;
        iVar5 = param_2[10] + (bVar1 & 1) * 4;
        *(uint *)(iVar5 + 0x28) = uVar2 | *(uint *)(iVar5 + 0x28) & ~uVar2;
        uVar3 = *(uint *)(iVar4 + 0x18);
      }
    }
    *(uint *)(iVar4 + 0x18) = uVar3 & 0x80000001;
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf7;
    return;
  }
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + -0x38);
  if ((int)((uint)*(byte *)(param_2 + 0x14) << 0x1c) < 0) {
    dev_warn(*(undefined4 *)(param_1 + -0x188),"qh %p should be inactive!\n",param_2);
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf7;
    return;
  }
  *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xf7;
  return;
}
