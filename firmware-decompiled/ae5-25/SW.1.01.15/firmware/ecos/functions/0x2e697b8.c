// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x30 处的操作。
// 名称：FUN_ram_02e697b8
// 地址：0x2e697b8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e697b8(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x30) = 0;
  if (param_2 != 0) {
    param_2 = param_2 + 0x1c;
  }
  FUN_ram_02e69540(param_1,param_2);
  return;
}
