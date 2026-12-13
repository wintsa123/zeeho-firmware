// 功能：功能未能确认。
// 名称：FUN_ram_02e0eb70
// 地址：0x2e0eb70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0eb70(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x24) = 0xffffffff;
  return 0;
}
