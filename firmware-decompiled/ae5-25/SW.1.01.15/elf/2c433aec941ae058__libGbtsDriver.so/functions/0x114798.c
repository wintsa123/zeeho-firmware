// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00114798
// 地址：0x114798
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00114798(undefined1 *param_1,int param_2)

{
  uint uVar1;
  char cVar2;

  uVar1 = 0;
  cVar2 = '%';
  do {
    if (((uint)*(byte *)(param_2 + ((int)uVar1 >> 3)) & 1 << (uVar1 & 7)) != 0) {
      *param_1 = (char)uVar1;
      param_1 = param_1 + 1;
    }
    uVar1 = uVar1 + 1;
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return;
}
