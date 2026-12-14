// 功能：实现 nis_print_rights：输出日志或调试信息；调用 fputs，根据条件分支处理，包含循环遍历。
// 名称：nis_print_rights
// 地址：0x14da0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_print_rights(uint __rights)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char acStack_3c [16];
  char acStack_2c [24];

  acStack_2c[0x10] = 0;
  pcVar3 = acStack_2c;
  do {
    pcVar4 = pcVar3 + -4;
    if ((__rights & 1) == 0) {
      cVar2 = '-';
    }
    else {
      cVar2 = 'r';
    }
    pcVar3[0xc] = cVar2;
    if ((__rights & 2) == 0) {
      cVar2 = '-';
    }
    else {
      cVar2 = 'm';
    }
    pcVar3[0xd] = cVar2;
    if ((__rights & 4) == 0) {
      cVar2 = '-';
    }
    else {
      cVar2 = 'c';
    }
    uVar1 = __rights & 8;
    pcVar3[0xe] = cVar2;
    __rights = __rights >> 8;
    if (uVar1 == 0) {
      cVar2 = '-';
    }
    else {
      cVar2 = 'd';
    }
    pcVar3[0xf] = cVar2;
    pcVar3 = pcVar4;
  } while (pcVar4 != acStack_3c);
  fputs(acStack_2c,stdout);
  return;
}
