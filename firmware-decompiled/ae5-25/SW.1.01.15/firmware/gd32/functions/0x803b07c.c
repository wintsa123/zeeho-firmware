// 功能：功能未能确认；检查 param_2 == 0；调用 0x803b050；调用方含 0x80206f0。
// 名称：FUN_0803b07c
// 地址：0x803b07c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b07c(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 auStack_78 [108];

  if (param_2 == 0) {
    return;
  }
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0803b050(*puVar1,auStack_78);
  } while (puVar1 != (undefined1 *)(param_1 + (param_2 - 1U & 0xffff)));
  return;
}
