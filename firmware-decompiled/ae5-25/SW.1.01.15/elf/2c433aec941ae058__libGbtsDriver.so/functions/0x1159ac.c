// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001159ac
// 地址：0x1159ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char FUN_001159ac(void)

{
  char cVar1;
  byte bVar2;
  int *piVar3;

  cVar1 = '\0';
  piVar3 = (int *)&DAT_00000d00;
  bVar2 = 0;
  if (DAT_00000166 != 0) {
    do {
      if (((&DAT_0005861f)[(uint)*(byte *)(*piVar3 + 0x1f2) * 0x50] == '\x01') &&
         (*(char *)(*piVar3 + 0x1e6) == '\x0e')) {
        cVar1 = cVar1 + '\x01';
      }
      bVar2 = bVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar2 < DAT_00000166);
  }
  return cVar1;
}
