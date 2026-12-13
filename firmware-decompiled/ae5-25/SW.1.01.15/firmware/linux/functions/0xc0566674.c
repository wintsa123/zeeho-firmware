// 功能：功能未能确认；可见对 uart_startup_part_0、disableIRQinterrupts 的调用。
// 名称：uart_port_activate
// 地址：0xc0566674
// 组件：Linux
// 反编译器：Ghidra 12.2

int uart_port_activate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0xc4) != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xc4) + 0x94);
    if ((uVar2 & 0x40000000) == 0) {
      uVar2 = uVar2 >> 0xd;
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfd | (byte)((uVar2 & 1) << 1);
      if ((*(uint *)(param_1 + 0x74) & 1) == 0) {
        iVar1 = uart_startup_part_0(param_2,param_1,0,uVar2,param_4);
        if (0 < iVar1) {
          disableIRQinterrupts();
          *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 4;
          return iVar1;
        }
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  return -6;
}
