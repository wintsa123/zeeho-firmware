// 功能：功能未能确认；可见将 0x3c 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_0801226c
// 地址：0x801226c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801226c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_080126f4(2);
  uVar2 = uVar1 / 1000000;
  if (59999999 < uVar1) {
    uVar2 = 0x3c;
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffff80 | uVar2;
  if (param_2 < 0x186a1) {
    uVar2 = uVar1 / 1000000 + 1;
    if (uVar2 < 0x3c) {
      if (uVar2 < 3) {
        uVar2 = 2;
      }
      *(uint *)(param_1 + 0x20) = uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x3c;
    }
    uVar1 = uVar1 / (param_2 << 1);
    if (uVar1 < 4) {
      uVar1 = 4;
    }
    *(uint *)(param_1 + 0x1c) = uVar1 & 0xfff | *(uint *)(param_1 + 0x1c);
  }
  else if (param_2 < 0x61a81) {
    *(uint *)(param_1 + 0x20) = (uVar2 * 300) / 1000 + 1;
    if (param_3 == 0) {
      param_2 = param_2 * 3;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffbfff;
    }
    else {
      param_2 = param_2 * 0x19;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x4000;
    }
    uVar1 = uVar1 / param_2;
    if ((uVar1 & 0xfff) == 0) {
      uVar1 = uVar1 | 1;
    }
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x8000;
    *(uint *)(param_1 + 0x1c) = uVar1 | *(uint *)(param_1 + 0x1c);
  }
  else {
    *(uint *)(param_1 + 0x20) = (uVar2 * 0x78) / 1000 + 1;
    if (param_3 == 0) {
      param_2 = param_2 * 3;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffbfff;
    }
    else {
      param_2 = param_2 * 0x19;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x4000;
    }
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x8000;
    *(uint *)(param_1 + 0x1c) = uVar1 / param_2 | *(uint *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x90) = 1;
  }
  return;
}
