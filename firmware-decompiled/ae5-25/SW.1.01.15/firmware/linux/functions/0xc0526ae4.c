// 功能：功能未能确认。
// 名称：ioprio_best
// 地址：0xc0526ae4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ioprio_best(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 >> 0xd;
  if (uVar2 == 0) {
    uVar1 = param_2 >> 0xd;
    if (uVar1 == 0) {
      return 0x4004;
    }
    uVar2 = 2;
    param_1 = 0x4004;
  }
  else {
    uVar1 = param_2 >> 0xd;
    if (uVar1 == 0) {
      uVar1 = 2;
      param_2 = 0x4004;
    }
  }
  if (uVar2 != uVar1) {
    if (uVar1 < uVar2) {
      return param_2;
    }
    return param_1;
  }
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}
