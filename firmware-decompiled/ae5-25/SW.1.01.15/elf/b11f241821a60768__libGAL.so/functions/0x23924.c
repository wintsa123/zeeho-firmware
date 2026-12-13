// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_00023924
// 地址：0x23924
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00023924(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  DAT_00055538 = DAT_00055538 + 1;
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x10);
    puVar2 = *(undefined4 **)(param_1 + 4);
    do {
      *(undefined4 *)(param_1 + 4) = *puVar2;
      *puVar2 = puVar1;
      puVar2[1] = 0;
      *(undefined4 **)(param_1 + 0x10) = puVar2;
      puVar1 = puVar2;
      puVar2 = *(undefined4 **)(param_1 + 4);
    } while (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  DAT_00055538 = DAT_00055538 + 1;
  return;
}
