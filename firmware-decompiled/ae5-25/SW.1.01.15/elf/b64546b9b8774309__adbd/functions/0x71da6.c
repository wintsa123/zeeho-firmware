// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_00071da6
// 地址：0x71da6
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00071da6(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x10e4,"bio_enc.c",0x70);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_000411ec(puVar1 + 5);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 1;
    puVar1[3] = 0;
    puVar1[4] = 1;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 **)(param_1 + 0x20) = puVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return puVar1 != (undefined4 *)0x0;
}
