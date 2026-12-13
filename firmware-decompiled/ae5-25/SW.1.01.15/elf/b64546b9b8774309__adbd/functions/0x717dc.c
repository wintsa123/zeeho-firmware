// 功能：功能未能确认；函数体调用了 FUN_0002963a、FUN_00071844。
// 名称：FUN_000717dc
// 地址：0x717dc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000717dc(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_0002963a(param_1 + 8,0xffffffff,10,"p_lib.c",0x189), iVar1 < 1)
     ) {
    FUN_00071844(param_1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0004008a(*(undefined4 *)(param_1 + 0x1c),0x760b7);
    }
    FUN_0002a054(param_1);
  }
  return;
}
