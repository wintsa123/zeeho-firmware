// 功能：按两个输入的区间选取续航估算基数，供 0x8041820 按电量比例折算。
// 名称：entry_080417c0
// 地址：0x80417c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 entry_080417c0(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (0x47 < param_1) {
    if (0x25 < param_2) {
      return 0x6e;
    }
    if (0x1f < param_2) {
      return 0x5f;
    }
    if (param_2 < 0x17) {
      uVar1 = 0x37;
    }
    else {
      uVar1 = 0x46;
    }
    return uVar1;
  }
  if (0x3b < param_1) {
    if (0x25 < param_2) {
      return 0x5e;
    }
    if (0x1f < param_2) {
      return 0x46;
    }
    if (param_2 < 0x17) {
      uVar1 = 0x2d;
    }
    else {
      uVar1 = 0x32;
    }
    return uVar1;
  }
  if (param_1 < 0x30) {
    return 0x37;
  }
  if (0x2c < param_2) {
    return 0x50;
  }
  if (0x1f < param_2) {
    return 0x37;
  }
  if (param_2 < 0x17) {
    uVar1 = 0x1e;
  }
  else {
    uVar1 = 0x28;
  }
  return uVar1;
}
