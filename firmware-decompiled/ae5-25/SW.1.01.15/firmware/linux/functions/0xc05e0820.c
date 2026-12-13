// 功能：功能未能确认；可见对 disableIRQinterrupts、queue_work_on 的调用。
// 名称：defer_kevent.constprop.0
// 地址：0xc05e0820
// 组件：Linux
// 反编译器：Ghidra 12.2

void defer_kevent_constprop_0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x4c);
  *(uint *)(param_1 + 0x4c) = uVar2 | 1;
  if ((uVar2 & 1) != 0) {
    return;
  }
  iVar1 = queue_work_on(1,0,param_1 + 0x3c);
  if (iVar1 == 0) {
    printk(&DAT_c0779754,*(undefined4 *)(param_1 + 4),0,param_4);
    return;
  }
  printk(&DAT_c077977c,*(undefined4 *)(param_1 + 4),0,param_4);
  return;
}
