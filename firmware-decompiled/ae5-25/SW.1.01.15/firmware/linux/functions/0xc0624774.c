// 功能：批量关闭设备的核心流程：遍历设备链表跳过未开启或不适用的设备，清除 IFF_UP 标志并广播 GOING_DOWN 事件，调用 dev_deactivate_many 停用发送队列，返回实际处理的设备数。
// 名称：__dev_close_many
// 地址：0xc0624774
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dev_close_many(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_14 [8];

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x56d);
    dump_stack();
  }
  for (piVar2 = (int *)*param_1; param_1 != piVar2; piVar2 = (int *)*piVar2) {
    call_netdevice_notifiers_info(9,piVar2 + -0x13,auStack_14);
    disableIRQinterrupts();
    piVar2[-7] = piVar2[-7] & 0xfffffffe;
  }
  dev_deactivate_many(param_1);
  piVar2 = (int *)*param_1;
  while (param_1 != piVar2) {
    if (*(code **)(piVar2[0x39] + 0xc) != (code *)0x0) {
      (**(code **)(piVar2[0x39] + 0xc))(piVar2 + -0x13);
    }
    piVar2[0x3d] = piVar2[0x3d] & 0xfffffffe;
    piVar2 = (int *)*piVar2;
  }
  return 0;
}
