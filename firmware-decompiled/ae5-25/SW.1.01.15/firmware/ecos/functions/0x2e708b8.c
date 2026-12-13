// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x28 处的操作。
// 名称：FUN_ram_02e708b8
// 地址：0x2e708b8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e708b8(int *param_1,int param_2)

{
  if (param_2 == *param_1) {
    FUN_ram_02e694fe();
  }
  else {
    FUN_ram_02e70876(param_2);
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}
