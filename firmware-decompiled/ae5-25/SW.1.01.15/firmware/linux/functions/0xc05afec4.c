// 功能：功能未能确认；通过 param_1 + 0x240 处的函数指针间接调用。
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
