// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001032dc
// 地址：0x1032dc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001032dc(int param_1,int param_2)

{
  uint uVar1;

  if (*(char *)(param_1 + 0x89) != '\x01') {
    return 1;
  }
  uVar1 = (uint)(*(byte *)(param_2 + 2) >> 1);
  if (uVar1 == 0) {
    return 1;
  }
  if (uVar1 - 0x1f < 0xc) {
    return 1;
  }
  if (uVar1 == 7) {
    return 1;
  }
  if (uVar1 == 1) {
    return 1;
  }
  if (uVar1 == 2) {
    return 1;
  }
  if (uVar1 == 5) {
    return 1;
  }
  if (uVar1 == 6) {
    return 1;
  }
  if (uVar1 == 0x3c) {
    return 1;
  }
  if (uVar1 == 0x7f) {
    uVar1 = (uint)*(byte *)(param_2 + 3);
    if (uVar1 == 3) {
      return 1;
    }
    if (uVar1 == 4) {
      return 1;
    }
    if (uVar1 == 1) {
      if (*(char *)(param_2 + 5) == '\v') {
        return 1;
      }
    }
    else {
      if (uVar1 == 0x10) {
        return 1;
      }
      if (uVar1 == 0x11) {
        return 1;
      }
      if (uVar1 == 0x1b) {
        return 1;
      }
    }
    if (uVar1 - 0x1e < 3) {
      return 1;
    }
  }
  FUN_000d0010(param_2,param_1 + 0x228);
  return 0;
}
