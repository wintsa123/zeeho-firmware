// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004147fa
// 地址：0x4147fa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004147fa(int param_1,int param_2)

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
  (*_DAT_02f90001)(param_2,param_1 + 0x228);
  return 0;
}
