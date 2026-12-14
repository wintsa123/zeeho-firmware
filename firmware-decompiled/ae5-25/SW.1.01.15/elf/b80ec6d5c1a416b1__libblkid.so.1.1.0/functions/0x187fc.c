// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0x10000、0x1fffff。
// 名称：FUN_000187fc
// 地址：0x187fc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000187fc(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;

  bVar1 = *param_1;
  if (-1 < (char)bVar1) {
    return 1;
  }
  uVar8 = (int)(char)bVar1 & 0xe0;
  uVar6 = (uint)bVar1;
  if (uVar8 == 0xc0) {
    iVar2 = 2;
  }
  else if ((uVar6 & 0xf0) == 0xe0) {
    iVar2 = 3;
  }
  else if ((uVar6 & 0xf8) == 0xf0) {
    iVar2 = 4;
  }
  else if ((uVar6 & 0xfc) == 0xf8) {
    iVar2 = 5;
  }
  else {
    if ((uVar6 & 0xfe) != 0xfc) {
      return -1;
    }
    iVar2 = 6;
  }
  pbVar3 = param_1 + 1;
  while (pbVar3 != param_1 + iVar2) {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    if (-1 < (char)bVar1) {
      return -1;
    }
  }
  if (uVar8 == 0xc0) {
    uVar6 = uVar6 & 0x1f;
    iVar4 = 2;
  }
  else if ((uVar6 & 0xf0) == 0xe0) {
    uVar6 = uVar6 & 0xf;
    iVar4 = 3;
  }
  else if ((uVar6 & 0xf8) == 0xf0) {
    uVar6 = uVar6 & 7;
    iVar4 = 4;
  }
  else if ((uVar6 & 0xfc) == 0xf8) {
    uVar6 = uVar6 & 3;
    iVar4 = 5;
  }
  else {
    if ((uVar6 & 0xfe) != 0xfc) {
      return -1;
    }
    uVar6 = uVar6 & 1;
    iVar4 = 6;
  }
  pbVar3 = param_1 + 1;
  do {
    pbVar7 = pbVar3 + 1;
    uVar5 = (int)(char)*pbVar3 & 0x3f;
    uVar8 = uVar6 << 6;
    uVar6 = uVar5 | uVar8;
    if (((int)(char)*pbVar3 & 0xc0U) != 0x80) {
      return -1;
    }
    pbVar3 = pbVar7;
  } while (param_1 + iVar4 != pbVar7);
  if (0x7f < (int)uVar6) {
    if ((int)uVar6 < 0x800) {
      iVar4 = 2;
    }
    else if ((int)uVar6 < 0x10000) {
      iVar4 = 3;
    }
    else {
      if (0x1fffff < (int)uVar6) {
        return -1;
      }
      iVar4 = 4;
    }
    if ((((iVar4 == iVar2) && ((int)uVar6 < 0x110000)) && ((uVar8 & 0xfffff800) != 0xd800)) &&
       (0x1f < uVar6 - 0xfdd0)) {
      if ((uVar5 | uVar8 & 0xffff) == 0xffff) {
        return -1;
      }
      return iVar2;
    }
  }
  return -1;
}
