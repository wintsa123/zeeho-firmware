// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_ram_02e07abe
// 地址：0x2e07abe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e07abe(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}
