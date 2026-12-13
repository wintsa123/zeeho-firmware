// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x72c 处的操作。
// 名称：FUN_ram_02dfb4b2
// 地址：0x2dfb4b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfb4b2(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x72c) = 0;
  if (*(char *)(iVar1 + 0x724) != '\0') {
    *(undefined4 *)(iVar1 + 0x618) = *(undefined4 *)(iVar1 + 0x61c);
  }
  *(undefined1 *)(iVar1 + 0x724) = 0;
  *(undefined4 *)(iVar1 + 0x814) = 0;
  *(undefined2 *)(iVar1 + 0x64c) = 0;
  *(undefined4 *)(iVar1 + 0x668) = 0;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x618);
  *(undefined4 *)(iVar1 + 0x658) = 0;
  *(undefined4 *)(iVar1 + 0x654) = 0;
  *(undefined4 *)(iVar1 + 0x9c0) = 0;
  return;
}
