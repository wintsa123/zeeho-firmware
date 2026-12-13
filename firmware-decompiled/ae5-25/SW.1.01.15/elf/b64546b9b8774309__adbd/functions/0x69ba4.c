// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_00069ba4
// 地址：0x69ba4
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00069ba4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x20,"rsa_pmeth.c",0x5b);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x400;
    puVar1[1] = 0;
    puVar1[4] = 1;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[6] = 0xfffffffe;
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(undefined4 **)(param_1 + 0x20) = puVar1 + 2;
    *(undefined4 *)(param_1 + 0x24) = 2;
  }
  return puVar1 != (undefined4 *)0x0;
}
