// 功能：设置 ifa_lifetime。
// 名称：set_ifa_lifetime
// 地址：0xc0677888
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_ifa_lifetime(int param_1,uint param_2,uint param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x2c) & 0xffffff5f;
  *(uint *)(param_1 + 0x2c) = uVar1;
  if (param_2 == 0xffffffff) {
    *(uint *)(param_1 + 0x2c) = uVar1 | 0x80;
  }
  else {
    if (0x147ae13 < param_2) {
      param_2 = 0x147ae14;
    }
    *(uint *)(param_1 + 0x40) = param_2;
  }
  if (param_3 != 0xffffffff) {
    uVar1 = 0x147ae14;
    if (param_3 < 0x147ae15) {
      uVar1 = param_3;
    }
    if (param_3 == 0) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x20;
    }
    *(uint *)(param_1 + 0x44) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0xffff8ad0;
  if (*(int *)(param_1 + 0x48) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0xffff8ad0;
  }
  return;
}
