// 功能：功能未能确认；函数体调用了 FUN_0009c7b0。
// 名称：FUN_0009cbf2
// 地址：0x9cbf2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cbf2(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 4);
  if ((*(int *)(puVar2[1] + 0xc) != 0) && (puVar2[2] != 0)) {
    *puVar2 = 2;
  }
  uVar1 = FUN_0009c7b0(puVar2[1]);
  return uVar1;
}
