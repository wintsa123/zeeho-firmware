// 功能：调整设备混合模式计数：按 inc 正负增减 dev->promiscuity，在计数跨 0 时置位/清除 IFF_PROMISC，通知驱动 rx_mode，并可选择触发 flags 通知。
// 名称：__dev_set_promiscuity
// 地址：0xc0629268
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dev_set_promiscuity(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;

  uVar6 = *(uint *)(param_1 + 0x140);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1889);
    dump_stack();
  }
  iVar1 = *(int *)(param_1 + 0x1b0);
  uVar4 = *(uint *)(param_1 + 0x140);
  iVar2 = param_2 + iVar1;
  *(int *)(param_1 + 0x1b0) = iVar2;
  *(uint *)(param_1 + 0x140) = uVar4 | 0x100;
  if (iVar2 == 0) {
    if (-1 < param_2) {
      *(int *)(param_1 + 0x1b0) = iVar1;
      printk(&DAT_c07844d0,param_1,0,uVar4,param_4);
      return 0xffffffb5;
    }
    uVar4 = uVar4 & 0xfffffeff;
    *(uint *)(param_1 + 0x140) = uVar4;
    if (uVar6 == uVar4) goto joined_r0xc06292d8;
    pcVar3 = "left";
  }
  else {
    if ((uVar4 | 0x100) == uVar6) goto joined_r0xc06292d8;
    pcVar3 = "entered";
  }
  printk(&DAT_c0784538,param_1,pcVar3,uVar4,param_4);
  pcVar5 = *(code **)(*(int *)(param_1 + 0x130) + 0x1c);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(param_1,0x100);
  }
joined_r0xc06292d8:
  if (param_3 != 0) {
    __dev_notify_flags(param_1,uVar6,0x100);
  }
  return 0;
}
