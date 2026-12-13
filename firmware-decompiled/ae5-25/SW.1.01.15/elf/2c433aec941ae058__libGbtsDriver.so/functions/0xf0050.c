// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f0050
// 地址：0xf0050
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f0050(uint param_1,char *param_2,char *param_3)

{
  uint uVar1;
  char cVar2;

  cVar2 = '\0';
  for (uVar1 = param_1; 7 < uVar1; uVar1 = uVar1 - 8 & 0xff) {
    cVar2 = cVar2 + '\x01';
  }
  *param_3 = '\a' - (char)uVar1;
  *param_2 = cVar2;
  if (param_1 == 0x16) {
    *param_3 = '\x01';
    *param_2 = '\x03';
    return;
  }
  if (param_1 == 0x17) {
    *param_3 = '\0';
    *param_2 = '\x03';
  }
  return;
}
