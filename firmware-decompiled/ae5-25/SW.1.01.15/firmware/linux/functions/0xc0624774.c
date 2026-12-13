// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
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
