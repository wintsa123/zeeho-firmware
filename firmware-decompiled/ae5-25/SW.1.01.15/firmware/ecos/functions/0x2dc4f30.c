// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_ram_02dc4f30
// 地址：0x2dc4f30
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc4f30(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_1 + 4) = param_2;
  }
  return 1;
}
