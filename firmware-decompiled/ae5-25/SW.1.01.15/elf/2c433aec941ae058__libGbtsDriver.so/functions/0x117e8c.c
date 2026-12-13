// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117e8c
// 地址：0x117e8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

char FUN_00117e8c(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;

  cVar1 = '\0';
  uVar3 = 0;
  do {
    for (uVar2 = *(uint *)(param_1 + uVar3 * 4); uVar2 != 0; uVar2 = uVar2 & uVar2 - 1) {
      cVar1 = cVar1 + '\x01';
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 3);
  return cVar1;
}
