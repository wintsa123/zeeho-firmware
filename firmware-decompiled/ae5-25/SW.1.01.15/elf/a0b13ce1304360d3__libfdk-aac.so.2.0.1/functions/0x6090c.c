// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00060930、LAB_00060932，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006090c
// 地址：0x6090c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_0006090c(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;

  iVar6 = param_1[9];
  if (iVar6 < 8) {
    if (iVar6 < 6) {
      return 0;
    }
    if ((char)param_1[0x10] != '\0') {
LAB_00060930:
      uVar3 = 0;
      goto LAB_00060932;
    }
    if (*(char *)((int)param_1 + 0x39) == '\0') {
      iVar2 = 0;
      iVar4 = 0;
      if (iVar6 != 7) goto LAB_00060a58;
    }
    else {
      cVar1 = (char)param_1[0xe];
      iVar4 = 0;
      if (iVar6 != 7) {
        iVar4 = 1;
        goto LAB_00060a16;
      }
    }
  }
  else {
    if (iVar6 != 10) {
      return 0;
    }
    if ((char)param_1[0x10] != '\0') goto LAB_00060930;
    iVar2 = 0x18;
    if (*(char *)((int)param_1 + 0x39) == '\0') {
LAB_00060a58:
      iVar4 = iVar2 + 1;
    }
    else {
      cVar1 = (char)param_1[0xe];
      iVar4 = 0x19;
LAB_00060a16:
      if (cVar1 == '\0') {
        iVar4 = iVar4 + param_1[0x13];
      }
    }
  }
  uVar3 = iVar4 + (uint)*(byte *)((int)param_1 + 0x49);
  uVar7 = uVar3 & 7;
  uVar5 = (undefined1)uVar7;
  if (uVar7 != 0) {
    if (-1 < (int)-uVar3) {
      uVar7 = -(-uVar3 & 7);
    }
    uVar3 = uVar3 + (8 - uVar7 & 0xff);
    uVar5 = (undefined1)(8 - uVar7);
  }
  *(undefined1 *)((int)param_1 + 0x4a) = uVar5;
LAB_00060932:
  if (*(char *)((int)param_1 + 0x3f) != '\0') {
    if ((char)param_1[0xf] == '\0') {
      return uVar3;
    }
    if (param_1[6] < 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *param_1;
      switch(iVar6) {
      case 0:
        if (param_2 == 0) {
          return uVar3 + iVar6;
        }
        for (; 0x7f7 < param_2; param_2 = param_2 - 0x7f8) {
          iVar6 = iVar6 + 8;
        }
        return uVar3 + iVar6 + 8;
      case 1:
      case 4:
      case 6:
        iVar6 = 2;
        break;
      default:
        return uVar3;
      }
    }
    return uVar3 + iVar6;
  }
  if (param_1[8] != 0) {
    return uVar3;
  }
  param_1[0xd] = 0;
  if ((char)param_1[0xf] == '\0') {
    return uVar3 + 8;
  }
  if (param_1[6] < 0) {
    iVar6 = 4;
  }
  else {
    switch(*param_1) {
    case 0:
      iVar6 = 8;
      for (param_2 = param_2 - 8; 0x7f7 < param_2; param_2 = param_2 - 0x7f8) {
        iVar6 = iVar6 + 8;
      }
      iVar6 = iVar6 + 8;
      break;
    case 1:
    case 4:
    case 6:
      iVar6 = 8;
      break;
    default:
      return uVar3;
    }
    param_1[0xd] = 1;
  }
  return uVar3 + iVar6 + 4;
}
