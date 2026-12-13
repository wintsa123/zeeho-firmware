// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_0006b640
// 地址：0x6b640
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0006b640(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x18,"dsa_pmeth.c",0x54);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x400;
    puVar1[1] = 0xa0;
    puVar1[2] = 0;
    puVar1[5] = 0;
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(undefined4 **)(param_1 + 0x20) = puVar1 + 3;
    *(undefined4 *)(param_1 + 0x24) = 2;
  }
  return puVar1 != (undefined4 *)0x0;
}
