// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000feb08
// 地址：0xfeb08
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char FUN_000feb08(int param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;

  cVar1 = '\0';
  cVar3 = '%';
  uVar2 = 0;
  do {
    if (((uint)*(byte *)(param_1 + ((int)uVar2 >> 3)) & 1 << (uVar2 & 7)) != 0) {
      cVar1 = cVar1 + '\x01';
    }
    uVar2 = uVar2 + 1;
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  return cVar1;
}
