// 功能：功能未能确认；函数体调用了 FUN_00029df8。
// 名称：FUN_00067160
// 地址：0x67160
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00067160(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(8,"ec_pmeth.c",0x50);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined4 **)(param_1 + 0x14) = puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}
