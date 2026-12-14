// 功能：解析三字母星期缩写：不区分大小写匹配 SUN/MON/TUE/WED/THU/FRI/SAT，返回 0..6；长度不足 3 或无法匹配返回 -1。
// 名称：FUN_0033eb22
// 地址：0x33eb22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0033eb22(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;

  if ((uint)(param_3 - param_2) < 3) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(param_2 + param_1)) {
  case 0x46:
  case 0x66:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 == 'R') || (cVar2 == 'r')) {
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'I') || (cVar2 == 'i')) {
        uVar3 = 5;
      }
      else {
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
    break;
  default:
    uVar3 = 0xffffffff;
    break;
  case 0x4d:
  case 0x6d:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 == 'O') || (cVar2 == 'o')) {
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'N') || (cVar2 == 'n')) {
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
  case 0x53:
  case 0x73:
    bVar1 = *(byte *)(param_2 + 1 + param_1);
    if (bVar1 == 0x75) {
LAB_0033ec7c:
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'N') || (cVar2 == 'n')) {
        return 0;
      }
      return 0xffffffff;
    }
    if (bVar1 < 0x76) {
      if (bVar1 == 0x61) {
LAB_0033ec58:
        cVar2 = *(char *)(param_2 + 2 + param_1);
        if ((cVar2 == 'T') || (cVar2 == 't')) {
          return 6;
        }
        return 0xffffffff;
      }
      if (bVar1 < 0x62) {
        if (bVar1 == 0x41) goto LAB_0033ec58;
        if (bVar1 == 0x55) goto LAB_0033ec7c;
      }
    }
    uVar3 = 0xffffffff;
    break;
  case 0x54:
  case 0x74:
    bVar1 = *(byte *)(param_2 + 1 + param_1);
    if (bVar1 == 0x75) {
LAB_0033ecf6:
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'E') || (cVar2 == 'e')) {
        return 2;
      }
      return 0xffffffff;
    }
    if (bVar1 < 0x76) {
      if (bVar1 == 0x68) {
LAB_0033ecd2:
        cVar2 = *(char *)(param_2 + 2 + param_1);
        if ((cVar2 == 'U') || (cVar2 == 'u')) {
          return 4;
        }
        return 0xffffffff;
      }
      if (bVar1 < 0x69) {
        if (bVar1 == 0x48) goto LAB_0033ecd2;
        if (bVar1 == 0x55) goto LAB_0033ecf6;
      }
    }
    uVar3 = 0xffffffff;
    break;
  case 0x57:
  case 0x77:
    cVar2 = *(char *)(param_2 + 1 + param_1);
    if ((cVar2 == 'E') || (cVar2 == 'e')) {
      cVar2 = *(char *)(param_2 + 2 + param_1);
      if ((cVar2 == 'D') || (cVar2 == 'd')) {
        uVar3 = 3;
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
