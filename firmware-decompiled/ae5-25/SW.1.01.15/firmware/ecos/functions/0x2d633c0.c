// 功能：功能未能确认；可见将 0xff 写入 param_2 偏移 3 处的操作。
// 名称：FUN_ram_02d633c0
// 地址：0x2d633c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d633c0(int param_1,int param_2)

{
  byte bVar1;

  if (*(short *)(param_1 + 0x4a) == 1) {
    bVar1 = *(byte *)(param_1 + 0x4d);
    *(byte *)(param_2 + 1) = *(byte *)(param_1 + 0x4c) >> 5;
    *(undefined1 *)(param_2 + 3) = 0xff;
    *(byte *)(param_2 + 4) = bVar1 & 7;
    *(byte *)(param_2 + 5) = bVar1 >> 6;
    return 0;
  }
  return 0xffffffff;
}
