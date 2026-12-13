// 功能：功能未能确认；检查条件 param_1 < 0x147c。
// 名称：FUN_0005bfc8
// 地址：0x5bfc8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005bfc8(int param_1,ushort *param_2)

{
  ushort uVar1;

  if (param_1 < 0x147c) {
    if (param_1 < 0xa3e) {
      *param_2 = (ushort)(0x51f < param_1);
      return;
    }
    if (param_1 < 0xf5d) {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
    *param_2 = uVar1;
    return;
  }
  if (param_1 < 0x1eb9) {
    if (param_1 < 0x199b) {
      uVar1 = 4;
    }
    else {
      uVar1 = 5;
    }
    *param_2 = uVar1;
    return;
  }
  if (param_1 < 0x2f5d) {
    uVar1 = 6;
  }
  else {
    uVar1 = 7;
  }
  *param_2 = uVar1;
  return;
}
