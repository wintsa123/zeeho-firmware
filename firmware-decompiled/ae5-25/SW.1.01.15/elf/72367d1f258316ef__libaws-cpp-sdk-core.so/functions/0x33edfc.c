// 功能：解析三字母月份缩写：不区分大小写匹配 JAN..DEC，返回 0..11；长度不足 3 或无法匹配返回 -1。
// 名称：FUN_0033edfc
// 地址：0x33edfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033edfc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;

  if ((uint)(param_3 - param_2) < 3) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(param_2 + param_1)) {
  case 0x41:
  case 0x61:
    bVar1 = *(byte *)(param_2 + 1 + param_1);
    if (bVar1 == 0x75) {
LAB_0033efb4:
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'G') || (cVar2 == 'g')) {
        return 7;
      }
      return 0xffffffff;
    }
    if (bVar1 < 0x76) {
      if (bVar1 == 0x70) {
LAB_0033ef90:
        cVar2 = *(char *)(param_2 + 2 + param_1);
        if ((cVar2 == 'R') || (cVar2 == 'r')) {
          return 3;
        }
        return 0xffffffff;
      }
      if (bVar1 < 0x71) {
        if (bVar1 == 0x50) goto LAB_0033ef90;
        if (bVar1 == 0x55) goto LAB_0033efb4;
      }
    }
    uVar3 = 0xffffffff;
    break;
  default:
    uVar3 = 0xffffffff;
    break;
  case 0x44:
  case 100:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 == 'E') || (cVar2 == 'e')) {
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'C') || (cVar2 == 'c')) {
        uVar3 = 0xb;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
    break;
  case 0x46:
  case 0x66:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 == 'E') || (cVar2 == 'e')) {
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'B') || (cVar2 == 'b')) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
    break;
  case 0x4a:
  case 0x6a:
    bVar1 = *(byte *)(param_2 + 1 + param_1);
    if (bVar1 == 0x75) {
LAB_0033f02e:
      bVar1 = *(byte *)(param_2 + 2 + param_1);
      if (bVar1 == 0x6e) {
        return 5;
      }
      if (bVar1 < 0x6f) {
        if (bVar1 == 0x6c) {
          return 6;
        }
        if (bVar1 < 0x6d) {
          if (bVar1 == 0x4c) {
            return 6;
          }
          if (bVar1 == 0x4e) {
            return 5;
          }
        }
      }
      return 0xffffffff;
    }
    if (bVar1 < 0x76) {
      if (bVar1 == 0x61) {
LAB_0033f00a:
        cVar2 = *(char *)(param_2 + 2 + param_1);
        if ((cVar2 == 'N') || (cVar2 == 'n')) {
          return 0;
        }
        return 0xffffffff;
      }
      if (bVar1 < 0x62) {
        if (bVar1 == 0x41) goto LAB_0033f00a;
        if (bVar1 == 0x55) goto LAB_0033f02e;
      }
    }
    uVar3 = 0xffffffff;
    break;
  case 0x4d:
  case 0x6d:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 != 'A') && (cVar2 != 'a')) {
      return 0xffffffff;
    }
    bVar1 = *(byte *)(param_2 + 2 + param_1);
    if (bVar1 == 0x79) {
      return 4;
    }
    if (bVar1 < 0x7a) {
      if (bVar1 == 0x72) {
        return 2;
      }
      if (bVar1 < 0x73) {
        if (bVar1 == 0x52) {
          return 2;
        }
        if (bVar1 == 0x59) {
          return 4;
        }
      }
    }
    uVar3 = 0xffffffff;
    break;
  case 0x4e:
  case 0x6e:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 == 'O') || (cVar2 == 'o')) {
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'V') || (cVar2 == 'v')) {
        uVar3 = 10;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
    break;
  case 0x4f:
  case 0x6f:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 == 'C') || (cVar2 == 'c')) {
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'T') || (cVar2 == 't')) {
        uVar3 = 9;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
    break;
  case 0x53:
  case 0x73:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 == 'E') || (cVar2 == 'e')) {
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'P') || (cVar2 == 'p')) {
        uVar3 = 8;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
