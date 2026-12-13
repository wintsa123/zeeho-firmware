// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：gs_break_ctl
// 地址：0xc0615084
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gs_break_ctl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x168);
  printk(&DAT_c0777b5c,*(undefined1 *)(iVar2 + 0xad),param_2,param_4,param_4);
  disableIRQinterrupts();
  iVar2 = *(int *)(iVar2 + 0xa8);
  uVar1 = 0;
  if (iVar2 != 0) {
    if (*(code **)(iVar2 + 0x88) == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(iVar2 + 0x88))(iVar2,param_2);
    }
  }
  enableIRQinterrupts();
  return uVar1;
}
