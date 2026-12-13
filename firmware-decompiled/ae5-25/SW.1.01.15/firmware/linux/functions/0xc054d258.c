// 功能：功能未能确认。
// 名称：clk_hw_get_rate
// 地址：0xc054d258
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_hw_get_rate(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x20);
    if (*(char *)(iVar2 + 0x1c) != '\0') {
      if (*(int *)(iVar2 + 0x10) == 0) {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return uVar1;
}
