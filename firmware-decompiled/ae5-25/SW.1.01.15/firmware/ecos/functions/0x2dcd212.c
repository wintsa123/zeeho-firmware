// 功能：功能未能确认；可见将 1 写入 puVar1 偏移 1 处的操作。
// 名称：FUN_ram_02dcd212
// 地址：0x2dcd212
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd212(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x6d0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *(undefined1 *)(puVar1 + 1) = 1;
  *puVar1 = 0;
  puVar1[6] = 0;
  puVar1[4] = 0xffffffff;
  puVar1[5] = 0xffffffff;
  puVar1[2] = 0x3f000000;
  return 1;
}
