// 功能：功能未能确认；函数体调用了 FUN_00010b9c。
// 名称：debug_registers_open
// 地址：0x10bdc
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 debug_registers_open(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00010b9c(*(undefined4 *)(param_1 + 0x120),fill_registers_buffer);
  *(int *)(param_2 + 0x78) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
