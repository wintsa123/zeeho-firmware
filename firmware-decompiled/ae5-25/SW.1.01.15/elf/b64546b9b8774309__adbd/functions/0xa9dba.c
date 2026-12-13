// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_000a9dba
// 地址：0xa9dba
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000a9dba(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0xa5c,"bio_b64.c",0x74);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[1] = 0;
    puVar1[6] = 1;
    puVar1[5] = 1;
    puVar1[4] = 0;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 **)(param_1 + 0x20) = puVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return puVar1 != (undefined4 *)0x0;
}
