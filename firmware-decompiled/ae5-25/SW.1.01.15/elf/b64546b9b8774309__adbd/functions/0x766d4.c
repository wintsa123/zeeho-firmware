// 功能：功能未能确认；函数体调用了 FUN_0003d3fa、FUN_0004008a。
// 名称：FUN_000766d4
// 地址：0x766d4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000766d4(int *param_1)

{
  undefined4 *puVar1;

  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    puVar1 = (undefined4 *)*param_1;
    FUN_0003d3fa(puVar1[2]);
    FUN_0004008a(*puVar1,0x76549);
    if (puVar1[3] != 0) {
      FUN_0002a054(puVar1[3]);
    }
    FUN_0002a054(puVar1);
    *param_1 = 0;
  }
  return;
}
