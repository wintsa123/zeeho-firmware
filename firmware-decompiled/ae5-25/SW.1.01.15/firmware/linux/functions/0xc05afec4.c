// 功能：轮询 NAND 状态寄存器的就绪位直到芯片空闲，超时后返回超时错误。
// 名称：nand_wait_status_ready.constprop.0
// 地址：0xc05afec4
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_wait_status_ready_constprop_0(int param_1)

{
  int iVar1;

  do {
    iVar1 = (**(code **)(param_1 + 0x240))(param_1);
  } while (-1 < iVar1 << 0x19);
  return;
}
