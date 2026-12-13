// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ed87c
// 地址：0xed87c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000ed87c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*(code *)0x746553)();
  if ((iVar1 == 0) || (-1 < (int)((uint)(byte)(&DAT_0005737f)[param_3 * 8] << 0x1e))) {
    if ((*(char *)(param_1 + 2) == (&DAT_0005737e)[param_3 * 8]) ||
       ((&DAT_0005737e)[param_3 * 8] == -1)) {
      return 1;
    }
    uVar2 = 0x12;
  }
  else {
    uVar2 = 0xc;
  }
  (*(code *)0x10d3)(0x10);
  (*(code *)0x121374)(uVar2,param_2);
  return 0;
}
