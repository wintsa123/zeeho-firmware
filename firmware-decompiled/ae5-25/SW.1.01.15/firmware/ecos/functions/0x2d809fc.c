// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xe88 处的操作。
// 名称：FUN_ram_02d809fc
// 地址：0x2d809fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d809fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  *(undefined4 *)(param_1 + 0xe88) = param_3;
  *(undefined4 *)(param_1 + 0xe8c) = param_4;
  *(int *)(param_1 + 0xe90) = param_5 << 10;
  return 0;
}
