// 功能：停止以太网 gadget：标记 netdev 队列停止并打印统计，通知 gadget 驱动 disconnect，禁用 IN/OUT 端点（按端口状态重新配置并恢复）后返回 0。
// 名称：eth_stop
// 地址：0xc06151c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_stop(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  printk(&DAT_c0777e40,*(undefined4 *)(param_1 + 0x484),"eth_stop");
  disableIRQinterrupts();
  *(uint *)(*(int *)(param_1 + 0x228) + 0x40) = *(uint *)(*(int *)(param_1 + 0x228) + 0x40) | 1;
  iVar1 = *(int *)(param_1 + 0x484);
  printk(&DAT_c0777e4c,iVar1,*(undefined4 *)(iVar1 + 200),*(undefined4 *)(iVar1 + 0xcc),
         *(undefined4 *)(iVar1 + 0xd8),*(undefined4 *)(iVar1 + 0xdc));
  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x480);
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x9c) != (code *)0x0) {
      (**(code **)(iVar1 + 0x9c))(iVar1);
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x74) + 0x24);
    uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x24);
    usb_ep_disable();
    usb_ep_disable(*(undefined4 *)(iVar1 + 0x74));
    if (-1 < *(int *)(param_1 + 0x30) << 0x1d) {
      printk(&DAT_c0777e7c,*(undefined4 *)(param_1 + 0x484));
      *(undefined4 *)(*(int *)(iVar1 + 0x70) + 0x24) = uVar3;
      *(undefined4 *)(*(int *)(iVar1 + 0x74) + 0x24) = uVar2;
      usb_ep_enable(*(undefined4 *)(iVar1 + 0x70));
      usb_ep_enable(*(undefined4 *)(iVar1 + 0x74));
    }
  }
  return 0;
}
