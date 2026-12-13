// 功能：功能未能确认；通过 param_1 + 4 处的函数指针间接调用。
// 名称：FUN_00074250
// 地址：0x74250
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00074250(int param_1)

{
  int iVar1;

  if (*(int *)(*(int *)(param_1 + 0xc) + -0xc) != 0) {
    FUN_00073fe0();
  }
  do {
    iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_00074620(param_1 + 0x18);
  } while (iVar1 == 0);
  return;
}
