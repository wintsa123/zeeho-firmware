// 功能：校验解析到的时区后缀是否为 Z、GMT、UTC、UT 或 +0000/-0000（可带 GMT/UTC 前缀变体），返回是否合法。
// 名称：FUN_0033f7d4
// 地址：0x33f7d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033f7d4(byte *param_1)

{
  byte bVar1;
  size_t sVar2;

  sVar2 = strlen((char *)param_1);
  if (sVar2 < 3) {
    return 0;
  }
  bVar1 = *param_1;
  if (bVar1 != 0x75) {
    if (0x75 < bVar1) {
      return 0;
    }
    if (bVar1 == 0x67) {
LAB_0033f8ae:
      if ((param_1[1] != 0x4d) && (param_1[1] != 0x6d)) {
        return 0;
      }
      if ((param_1[2] == 0x54) || (param_1[2] == 0x74)) {
        return 1;
      }
      return 0;
    }
    if (0x67 < bVar1) {
      return 0;
    }
    if (bVar1 == 0x5a) {
      return 1;
    }
    if (0x5a < bVar1) {
      return 0;
    }
    if (bVar1 != 0x55) {
      if (0x55 < bVar1) {
        return 0;
      }
      if (bVar1 != 0x47) {
        if (0x47 < bVar1) {
          return 0;
        }
        if ((bVar1 != 0x2b) && (bVar1 != 0x2d)) {
          return 0;
        }
        if (param_1[1] != 0x30) {
          return 0;
        }
        if (param_1[2] != 0x30) {
          return 0;
        }
        if (param_1[3] == 0x30) {
          return 1;
        }
        return 0;
      }
      goto LAB_0033f8ae;
    }
  }
  bVar1 = param_1[1];
  if (bVar1 == 0x74) {
LAB_0033f866:
    if ((param_1[2] == 0x43) || (param_1[2] == 99)) {
      return 1;
    }
    return 0;
  }
  if (bVar1 < 0x75) {
    if (bVar1 == 99) {
LAB_0033f888:
      if ((param_1[2] == 0x54) || (param_1[2] == 0x74)) {
        return 1;
      }
      return 0;
    }
    if (bVar1 < 100) {
      if (bVar1 == 0x43) goto LAB_0033f888;
      if (bVar1 == 0x54) goto LAB_0033f866;
    }
  }
  return 0;
}
