// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x994 处的操作。
// 名称：FUN_ram_02de3502
// 地址：0x2de3502
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de3502(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar1 + 0x994) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x998) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x980) = 0;
  *(undefined4 *)(iVar1 + 0x984) = 0;
  *(undefined4 *)(iVar1 + 0x938) = 0;
  *(undefined4 *)(iVar1 + 0x93c) = 0;
  *(undefined4 *)(iVar1 + 0x9c8) = 0;
  *(undefined4 *)(iVar1 + 0x9cc) = 0;
  *(undefined4 *)(iVar1 + 0x918) = 0;
  *(undefined4 *)(iVar1 + 0x91c) = 0;
  *(undefined4 *)(iVar1 + 0x920) = 0;
  *(undefined4 *)(iVar1 + 0xa10) = 0;
  *(undefined4 *)(iVar1 + 0x9fc) = 0;
  return;
}
