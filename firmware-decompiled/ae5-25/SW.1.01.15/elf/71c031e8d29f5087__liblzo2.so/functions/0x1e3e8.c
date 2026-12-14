// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x3ff、0x400、0x800，返回处理结果。
// 名称：FUN_0001e3e8
// 地址：0x1e3e8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

int FUN_0001e3e8(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;

  if (param_1 < 2) {
    return 0;
  }
  if (param_1 == 2) {
    param_3 = param_3 - 1;
    bVar3 = 1 < param_3;
    bVar2 = param_3 == 2;
    if (param_3 < 3) {
      bVar3 = 0x3ff < param_2;
      bVar2 = param_2 == 0x400;
    }
    if (bVar3 && !bVar2) {
      iVar1 = 0;
    }
    else {
      iVar1 = 2;
    }
    return iVar1;
  }
  bVar3 = 0xd < param_1;
  bVar2 = param_1 == 0xe;
  if (param_1 < 0xf) {
    bVar3 = 0x3ff < param_2;
    bVar2 = param_2 == 0x400;
  }
  if (!bVar3 || bVar2) {
    return 2;
  }
  bVar2 = param_2 == 0x800;
  if (param_2 < 0x801) {
    bVar2 = param_1 == 3;
  }
  if (bVar2) {
    if (param_3 < 4) {
      iVar1 = 3;
    }
    else {
      iVar1 = 2;
    }
    return iVar1;
  }
  if (param_2 < 0x4001) {
    if (0x21 < param_1) {
      param_1 = param_1 - 0x21;
      iVar1 = 4;
      if (param_1 < 0x100) {
        return 4;
      }
      do {
        param_1 = param_1 - 0xff;
        iVar1 = iVar1 + 1;
      } while (0xff < param_1);
      return iVar1;
    }
  }
  else {
    if (0xbfff < param_2) {
      return 0;
    }
    if (9 < param_1) {
      param_1 = param_1 - 9;
      iVar1 = 4;
      if (param_1 < 0x100) {
        return 4;
      }
      do {
        param_1 = param_1 - 0xff;
        iVar1 = iVar1 + 1;
      } while (0xff < param_1);
      return iVar1;
    }
  }
  return 3;
}
