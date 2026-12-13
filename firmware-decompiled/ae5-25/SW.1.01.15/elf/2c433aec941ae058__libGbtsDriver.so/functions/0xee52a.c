// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ee52a
// 地址：0xee52a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000ee52a(void)

{
  int iVar1;

  DAT_00057422 = DAT_00057422 | 2;
  DAT_00057420 = 1;
  DAT_00057421 = 5;
  DAT_0005741c = 0x60f0;
  iVar1 = (*(code *)0x69666f72)();
  DAT_00057c48 = iVar1 + (uint)DAT_0005741c & 0xfffffff;
  return;
}
