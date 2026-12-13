// 功能：功能未能确认；函数体调用了 FUN_00047ff8。
// 名称：FUN_000480cc
// 地址：0x480cc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000480cc(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    FUN_00047ff8();
    return;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(undefined4 **)(param_1 + 4) = puVar1 + 1;
  return;
}
