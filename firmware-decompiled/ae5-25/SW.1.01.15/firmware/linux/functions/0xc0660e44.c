// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：tcp_dsack_set.part.0
// 地址：0xc0660e44
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_dsack_set_part_0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_2 - *(int *)(param_1 + 0x378) < 0) {
    iVar1 = 0x37;
  }
  else {
    iVar1 = 0x38;
  }
  disableIRQinterrupts();
  *(int *)(iVar1 * 4) = *(int *)(iVar1 * 4) + 1;
  *(int *)(param_1 + 0x4e4) = param_2;
  *(undefined4 *)(param_1 + 0x4e8) = param_3;
  *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) | 4;
  return;
}
