// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：__writepage
// 地址：0xc04698a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __writepage(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = (*(code *)**(undefined4 **)(param_3 + 0x2c))();
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 == -0x1c) {
    disableIRQinterrupts();
    *(uint *)(param_3 + 0x30) = *(uint *)(param_3 + 0x30) | 2;
    return;
  }
  disableIRQinterrupts();
  *(uint *)(param_3 + 0x30) = *(uint *)(param_3 + 0x30) | 1;
  return;
}
