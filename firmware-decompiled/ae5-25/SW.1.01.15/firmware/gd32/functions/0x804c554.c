// 功能：功能未能确认；引用 0x0805b924、0x0805b944；检查 *(int *)(param_2 + 0x10) != 0。
// 名称：FUN_0804c554
// 地址：0x804c554
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0804c554(int param_1,undefined *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x10) != 0) {
    if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
      FUN_0804c67c();
    }
    if (param_2 == &DAT_0805b924) {
      param_2 = *(undefined **)(param_1 + 4);
    }
    else if (param_2 == &DAT_0805b944) {
      param_2 = *(undefined **)(param_1 + 8);
    }
    else if (param_2 == &DAT_0805b904) {
      param_2 = *(undefined **)(param_1 + 0xc);
    }
    if (*(short *)(param_2 + 0xc) != 0) {
      if ((-1 < *(int *)(param_2 + 100) << 0x1f) && (-1 < (int)*(short *)(param_2 + 0xc) << 0x16)) {
        FUN_0804c7b8(*(undefined4 *)(param_2 + 0x58));
      }
      uVar1 = FUN_0804c450(param_1,param_2);
      if (*(int *)(param_2 + 100) << 0x1f < 0) {
        return uVar1;
      }
      if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x16) < 0) {
        return uVar1;
      }
      FUN_0804c7ba(*(undefined4 *)(param_2 + 0x58));
      return uVar1;
    }
  }
  return 0;
}
