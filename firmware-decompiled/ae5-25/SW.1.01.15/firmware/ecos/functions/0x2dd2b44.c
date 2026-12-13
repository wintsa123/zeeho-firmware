// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0x20 处的操作。
// 名称：FUN_ram_02dd2b44
// 地址：0x2dd2b44
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2b44(int param_1)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(*(int *)(param_1 + 0x2d400) + 0xa813c);
  FUN_ram_02dd2a38(param_1,puVar1);
  *(undefined4 *)(puVar1 + 0x20) = 0;
  *(undefined4 *)(puVar1 + 0x24) = 0;
  *(undefined4 *)(puVar1 + 0x28) = 0;
  *puVar1 = 0;
  return;
}
