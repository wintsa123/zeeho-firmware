// 功能：功能未能确认；检查条件 param_2 == 0x69。
// 名称：gckHARDWARE_IsFeatureAvailable
// 地址：0xc057ea04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_IsFeatureAvailable(int param_1,uint param_2)

{
  uint uVar1;

  if (param_2 == 0x69) {
    if ((*(uint *)(param_1 + 0x24) & 0x4000) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*(uint *)(param_1 + 0x18) & 7) >> 2;
    }
    if (*(int *)(param_1 + 0x10) != 0x1000) {
      return uVar1;
    }
    if (*(int *)(param_1 + 0x14) == 0x5040 || *(int *)(param_1 + 0x14) == 0x5039) {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_2 < 0x6a) {
    if (param_2 == 0x2c) {
      return (*(uint *)(param_1 + 0x1c) & 0x7fffff) >> 0x16;
    }
    if (param_2 < 0x2d) {
      if (param_2 == 0x13) {
        return (*(ushort *)(param_1 + 0x1a) ^ 1) & 1;
      }
      if (param_2 == 0x26) {
        return (*(uint *)(param_1 + 0x1c) & 0xfffffff) >> 0x1b;
      }
      if (param_2 == 0) {
        return (*(uint *)(param_1 + 0x18) & 0x3ff) >> 9;
      }
    }
    else {
      if (param_2 == 0x36) {
        return *(uint *)(param_1 + 0x20) >> 0x1f;
      }
      if (param_2 == 0x4e) {
        return (*(uint *)(param_1 + 0x28) & 0x1ff) >> 8;
      }
    }
  }
  else {
    if (param_2 == 0x8c) {
      return (*(uint *)(param_1 + 0x28) & 0x7ffff) >> 0x12;
    }
    if (param_2 < 0x8d) {
      if (param_2 == 0x71) {
        return *(ushort *)(param_1 + 0x2e) & 1;
      }
      if (param_2 == 0x7c) {
        return (*(uint *)(param_1 + 0x2c) & 0x7ffff) >> 0x12;
      }
    }
    else {
      if (param_2 == 0xb2) {
        return (*(uint *)(param_1 + 0x28) & 0x7ffffff) >> 0x1a;
      }
      if (param_2 == 0xc6) {
        return (*(uint *)(param_1 + 0x30) & 0x7fff) >> 0xe;
      }
    }
  }
  return 0;
}
