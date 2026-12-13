// 功能：功能未能确认；检查条件 param_1 < 0x22。
// 名称：FUN_080188f4
// 地址：0x80188f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080188f4(uint param_1)

{
  if (param_1 < 0x22) {
    *(undefined1 *)(param_1 * 0xc + 0x20000bbc) = 0;
    *(undefined4 *)(param_1 * 0xc + 0x20000bc0) = 0;
  }
  return;
}
