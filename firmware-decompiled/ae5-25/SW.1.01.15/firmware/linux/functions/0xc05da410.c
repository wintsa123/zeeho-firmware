// 功能：功能未能确认；可见对 disableIRQinterrupts、__aeabi_uidivmod 的调用。
// 名称：gs_write_room
// 地址：0xc05da410
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gs_write_room(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x168);
  disableIRQinterrupts();
  uVar1 = 0;
  if (*(int *)(iVar2 + 0xa8) != 0) {
    __aeabi_uidivmod(((*(int *)(iVar2 + 0xf8) + *(int *)(iVar2 + 0xf0)) - *(int *)(iVar2 + 0xfc)) +
                     -1);
    uVar1 = extraout_r1;
  }
  printk(&DAT_c0777bb0,*(undefined1 *)(iVar2 + 0xad),param_1,uVar1,param_4);
  return uVar1;
}
