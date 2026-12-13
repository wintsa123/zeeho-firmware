// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：proc_alloc_inum
// 地址：0xc04c6dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_alloc_inum(int *param_1)

{
  int iVar1;
  uint uStack_14;

  do {
    iVar1 = ida_pre_get(0xc0844ba8,0x24000c0);
    if (iVar1 == 0) {
      return -0xc;
    }
    disableIRQinterrupts();
    iVar1 = ida_get_new_above(0xc0844ba8,0,&uStack_14);
    enableIRQinterrupts();
  } while (iVar1 == -0xb);
  if (iVar1 == 0) {
    if (uStack_14 < 0x10000000) {
      *param_1 = uStack_14 + 0xf0000000;
    }
    else {
      disableIRQinterrupts();
      ida_remove(0xc0844ba8,uStack_14);
      enableIRQinterrupts();
      iVar1 = -0x1c;
    }
  }
  return iVar1;
}
