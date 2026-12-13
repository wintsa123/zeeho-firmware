// 功能：功能未能确认。
// 名称：setup
// 地址：0xc04dc24c
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup(int param_1)

{
  undefined *puVar1;

  *(undefined **)(*(int *)(param_1 + 600) + 0x84) = &DAT_c06d8100;
  puVar1 = &DAT_c06d8080;
  if (*(char *)(*(int *)(param_1 + 600) + 0x72) == 's') {
    puVar1 = &DAT_c06d80c0;
  }
  *(undefined **)(param_1 + 0x27c) = puVar1;
  return;
}
