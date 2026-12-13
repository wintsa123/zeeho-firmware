// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_0005f384
// 地址：0x5f384
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0005f384(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0xe4,"hm_pmeth.c",0x4e);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[2] = 4;
    FUN_0002d4da(puVar1 + 5);
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return puVar1 != (undefined4 *)0x0;
}
